#include "system_init.h"
#include "lks32mc08x_adc.h"
#include "rtt_debug.h"
#include "system_var.h"
#include "motor_run.h"
#include "math.h"

void systemInit(void)
{
    PWMOutputs(DISABLE);           // 先关闭PWM输出，确保安全启�
    
		MCPWM0_TH00 = 0;
		MCPWM0_TH01 = 0;
		MCPWM0_TH10 = 0;
		MCPWM0_TH11 = 0;
		MCPWM0_TH20 = 0;
		MCPWM0_TH21 = 0;
	
		pid_init(&motor);											 // pid进行初始�
    motor.state = motor_ecderrorget; // 设置电机状态为校准状态，准备进行位置�
}

s16 data;
void iuvw_offset_get(void)
{
	  static uint16_t count = 0;
		static int64_t temp_v, temp_w, temp_res;
    if (count <= (1 << 9))
    {
        count++;
        data = (s16)ADC0_DAT0;
        data = data >> 4;
        temp_w += data;

        data = (s16)ADC0_DAT1;
        data = data >> 4;
        temp_v += data;

        data = (s16)ADC0_DAT3;
        data = data >> 4;
        temp_res += data;
    }
    else
    {
        temp_v = temp_v >> 9;
        temp_w = temp_w >> 9;
        temp_res = temp_res >> 9;
        motor.iuvw.iv_offset = (float)temp_v * current_gain;
        motor.iuvw.iw_offset = (float)temp_w * current_gain;
        motor.rheostat.offset = (float)temp_res;
//        SEGGER_RTT_printf(0, "Offest get over !\r\n", motor.iuvw.iv_offset, motor.iuvw.iw_offset);
//        SEGGER_RTT_printf(0, "iv_offest:%f A iw_offest:%f A \r\n", motor.iuvw.iv_offset, motor.iuvw.iw_offset);
        count = 0;
				PWMOutputs(ENABLE);
        motor.state = motor_idle; // 退出校准状�
    }
}

/*注意电流采样不对时，检查OPA是否使能输出了，OPA不允许输�*/
volatile float FILTER_ALPHA = 0.5f;
static float iw_filtered = 0.0f;  // iw 滤波状�
static float iv_filtered = 0.0f;  // iv 滤波状�
static float udc_filtered = 0.0f; // udc 滤波状�
static float res_filtered = 0.0f; // res 滤波状�
void iuvw_get(void)
{
    s16 data0 = (s16)ADC0_DAT0;
    s16 data1 = (s16)ADC0_DAT1;
    s16 data2 = (s16)ADC0_DAT2;
    s16 data3 = (s16)ADC0_DAT3;
	
    data0 >>= 4;
    data1 >>= 4;
    data2 >>= 4;
    data3 >>= 4;
	
    float iw_raw = ((float)data0) * current_gain - motor.iuvw.iw_offset;
    float iv_raw = ((float)data1) * current_gain - motor.iuvw.iv_offset;
    float udc_raw = ((float)data2) * udc_gain;
    float res_raw = ((float)(data3 - motor.rheostat.offset)) / 2048.0f * 3.6f;
	
    iw_filtered = FILTER_ALPHA * iw_raw + (1.0f - FILTER_ALPHA) * iw_filtered;
    iv_filtered = FILTER_ALPHA * iv_raw + (1.0f - FILTER_ALPHA) * iv_filtered;
    udc_filtered = FILTER_ALPHA * udc_raw + (1.0f - FILTER_ALPHA) * udc_filtered;
    res_filtered = FILTER_ALPHA * res_raw + (1.0f - FILTER_ALPHA) * res_filtered;
	
    motor.iuvw.iw = iw_filtered;
    motor.iuvw.iv = iv_filtered;
    motor.iuvw.iu = -iv_filtered - iw_filtered;
    motor.udc = udc_filtered;
    motor.rheostat.value = res_filtered;
		
//    SEGGER_RTT_printf(0, "iu=%.3f A iv=%.3f A iw=%.3f A udc=%.1f V vsp=%.1f\r\n",
//                      motor.iuvw.iu, motor.iuvw.iv, motor.iuvw.iw, motor.udc, vsp_get());
}

float vsp_get(void)
{
    if(motor.rheostat.value < 0.1f || motor.rheostat.value>3.3f)
        return 0.0f;
    else if (motor.rheostat.value>3.0f && motor.rheostat.value<3.3f)
        return speed;
    else
        return motor.rheostat.value / 3.0f * speed;
}

float my_mod(float a, float b)
{
    float temp = fmodf(a, b);
    if (temp < 0)
    {
        temp += b;
    }
    return temp;
}

/*注意：由于电机的相序不同，角度是反的，故要使�*pi-角度才是我需要的�*/
void ecd_angle_get(motor_t *this)
{
	float temp_angle;
	temp_angle=(float)(UTIMER_ECD1_CNT-this->ecd.m_error)/65535.0f*pi*2.0f;
	this->ecd.angle=pi*2.0f-my_mod(temp_angle,pi*2.0f);
	temp_angle=(float)(UTIMER_ECD1_CNT-this->ecd.e_error)/65535.0f*pi*2.0f*pole;
	this->ecd.e_angle=pi*2.0f-my_mod(temp_angle,pi*2.0f);
//	SEGGER_RTT_printf(0,"m_angle : %.2f e_angle : %.2f ",this->ecd.angle,this->ecd.e_angle);
}

void speed_get(motor_t *this)
{
    // M���ٷ�
    static uint32_t tim_pre_count = 0;
    static uint32_t tim_cur_count = 0;
    tim_cur_count = UTIMER_ECD1_CNT;
    int32_t M1 = tim_cur_count - tim_pre_count;
    tim_pre_count = tim_cur_count;
    // ����������������
    if (M1 > (int32_t)(65536.0f / 2))
    {
        // �����������Encoder-1���䵽0
        M1 -= 65536.0f;
    }
    else if (M1 < -(int32_t)(65536.0f / 2))
    {
        // �����������0���䵽Encoder-1
        M1 += 65536.0f;
    }

    // �ٶȵ�ͨ�˲�
    static float speed_filtered = 0.0f;
    float speed_raw = M1 * 60.0f / 65536.0f / 0.0005f;
#define SPEED_FILTER_ALPHA 0.1f // �˲�ϵ����ԽС�˲�Խǿ
    speed_filtered = speed_filtered * (1.0f - SPEED_FILTER_ALPHA) + speed_raw * SPEED_FILTER_ALPHA;
    this->rpm = - speed_filtered;

    // ��ȡ�˶�����
    if (this->rpm > 0.0f)
    {
        this->dir = 0;
    }
    if (this->rpm < 0.0f)
    {
        this->dir = 1;
    }
}

