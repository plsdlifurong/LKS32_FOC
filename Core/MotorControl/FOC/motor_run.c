#include "motor_run.h"
#include "system_init.h"
#include "lks32mc08x.h"
#include "lks32mc08x_mcpwm.h"
#include "math.h"
#include "rtt_debug.h"

typedef struct
{
    float data0;
    float data1;
    float data2;
    float data3;
} data_t;
data_t data11;

/*
电机运行状态机
*/
void motor_run_state(motor_t *this)
{
			static float ang=0.0f;
    switch (this->state)
    {
    case motor_idle:
//        iuvw_get();
//        ecd_angle_get(&motor);
//        static uint16_t flag = 0;
//        static uint16_t count = 0;
//        static uint16_t stable_count = 0; // 添加稳定性计数器
//        static float last_angle = 0.0f;   // 添加上次角度记录
//        count++;

//        if (count == 2000) // 1/5000*2000=0.4s
//        {
//            flag = 1;
//        }
//        else if (count == 4000) // 1/5000*4000=0.8s
//        {
//            flag = 2;
//        }

//        if (flag == 0) // 进行0度预定位，获取误差
//        {
//            motor.trans.in_svpwm.ud = 0.5f; // d轴对齐
//            motor.trans.in_svpwm.uq = 0.0f;
//            motor.e_angle = 0.0f;
//            inver_park(&motor);
//            svpwm(&motor);
//						
//            MCPWM0_TH00 = -motor.trans.in_svpwm.u_duty;
//            MCPWM0_TH01 = motor.trans.in_svpwm.u_duty;
//            MCPWM0_TH10 = -motor.trans.in_svpwm.v_duty;
//            MCPWM0_TH11 = motor.trans.in_svpwm.v_duty;
//            MCPWM0_TH20 = -motor.trans.in_svpwm.w_duty;
//            MCPWM0_TH21 = motor.trans.in_svpwm.w_duty;

//            // 检查电机是否已经稳定对齐到电气零点
//            if (count > 1000) // 等待0.2秒后再开始检查稳定性
//            {
//                float angle_diff = fabsf(motor.ecd.angle - last_angle);
//                if (angle_diff < 0.001f) // 角度变化小于0.001弧度，认为稳定
//                {
//                    stable_count++;
//                    if (stable_count > 500) // 连续500次稳定后，获取电气零点误差
//                    {
//                        motor.ecd.e_error = UTIMER_ECD1_CNT;
//                        SEGGER_RTT_printf(0, "e_error captured: %d\n", motor.ecd.e_error);
//                    }
//                }
//                else
//                {
//                    stable_count = 0;
//                }
//                last_angle = motor.ecd.angle;
//            }
//        }
//        else if (flag == 1) // 进行旋转调试一下编码器角度
//        {
//            static float delta = 0.0001f;
//            static float add = 0.0f;
//            if (add < 0.02f)
//            {
//                add += delta;
//            }
//            
//            motor.e_angle = motor.e_angle + add;
					
						
					
//						motor.e_angle = 0.0f;

//            motor.iq_pid.target = 0.0f;
//            motor.iq_pid.kp = 0.0f;
//            motor.iq_pid.ki = 0.0f;
//            motor.iq_pid.delta_limit = 5.0f;
//            motor.iq_pid.output_limit = 12.0f;
//            motor.iq_pid.output_error = 0.001f;

//            motor.id_pid.target = 1.0f;
//            motor.id_pid.kp = 0.0000001f;
//            motor.id_pid.ki = 0.0f;
//            motor.id_pid.delta_limit = 5.0f;
//            motor.id_pid.output_limit = 12.0f;
//            motor.id_pid.output_error = 0.001f;

//            clarke(&motor);
//            park(&motor);

//            pid(&motor.iq_pid, motor.trans.clarke_p.i_q, delta_time);
//            pid(&motor.id_pid, motor.trans.clarke_p.i_d, delta_time);

//						motor.trans.in_svpwm.uq = 0.0f;
//            motor.trans.in_svpwm.ud = motor.id_pid.output;

////            motor.e_angle = 0.0f;

//            inver_park(&motor);
//            svpwm(&motor);

//            MCPWM0_TH00 = -motor.trans.in_svpwm.u_duty;
//            MCPWM0_TH01 = motor.trans.in_svpwm.u_duty;
//            MCPWM0_TH10 = -motor.trans.in_svpwm.v_duty;
//            MCPWM0_TH11 = motor.trans.in_svpwm.v_duty;
//            MCPWM0_TH20 = -motor.trans.in_svpwm.w_duty;
//            MCPWM0_TH21 = motor.trans.in_svpwm.w_duty;

//            data11.data0 = motor.rpm;
//            data11.data1 = motor.id_pid.output;
//            data11.data2 = motor.trans.clarke_p.i_d;
//            data11.data3 = motor.trans.clarke_p.i_q;

//            SEGGER_RTT_Write(1, &data11, sizeof(data11));
//        }
//        else if (flag == 2) // 关闭预定位
//        {
//            PWMOutputs(DISABLE);
//        }

		ang = ang + 0.001f;
		if(ang>2.0f*pi)
		{
			ang = ang -2.0f*pi;
		}
		motor.e_angle = ang;
		motor.udc=24.0f;
		motor.trans.in_svpwm.ud = 1.1f;
		motor.trans.in_svpwm.uq = 1.0f;
		inver_park(&motor);
		svpwm(&motor);
		motor.iuvw.iu = motor.trans.in_svpwm.u_duty/9600.0f*24.0f;
		motor.iuvw.iv = motor.trans.in_svpwm.v_duty/9600.0f*24.0f;
		motor.iuvw.iw = motor.trans.in_svpwm.w_duty/9600.0f*24.0f;
		clarke(&motor);
		park(&motor);
	
		data11.data0 = motor.iuvw.iu ;
		data11.data1 = motor.iuvw.iv;
		data11.data2 = motor.iuvw.iw;
		data11.data3 = motor.trans.clarke_p.i_d;
		SEGGER_RTT_Write(1, &data11, sizeof(data11));
        break;
    case motor_offestget:
        iuvw_offset_get();
        PWMOutputs(ENABLE);
        break;
    case motor_ecderrorget:
        NVIC_EnableIRQ(GPIO_IRQn);
        break;
    default:
        break;
    }
}

void inver_park(motor_t *this)
{
    this->trans.in_svpwm.ualpha = this->trans.in_svpwm.ud * cosf(this->e_angle) - this->trans.in_svpwm.uq * sinf(this->e_angle);
    this->trans.in_svpwm.ubeta = this->trans.in_svpwm.ud * sinf(this->e_angle) + this->trans.in_svpwm.uq * cosf(this->e_angle);
}

void svpwm(motor_t *this)
{
    uint32_t Tcmp1 = 0, Tcmp2 = 0, Tcmp3 = 0;
    uint8_t sector = 0;
    float vref1 = this->trans.in_svpwm.ubeta;
    float vref2 = (sqrt3 * this->trans.in_svpwm.ualpha - this->trans.in_svpwm.ubeta) / 2.0f;
    float vref3 = (-sqrt3 * this->trans.in_svpwm.ualpha - this->trans.in_svpwm.ubeta) / 2.0f;

    if (vref1 > 0.0f)
    {
        sector = 1;
    }
    if (vref2 > 0.0f)
    {
        sector += 2;
    }
    if (vref3 > 0.0f)
    {
        sector += 4;
    }

    float X = sqrt3 * this->trans.in_svpwm.ubeta * Tpwm / this->udc;
    float Y = Tpwm / this->udc * (1.5f * this->trans.in_svpwm.ualpha + sqrt3 / 2.0f * this->trans.in_svpwm.ubeta);
    float Z = Tpwm / this->udc * (-1.5f * this->trans.in_svpwm.ualpha + sqrt3 / 2.0f * this->trans.in_svpwm.ubeta);

    float T1 = 0.0f, T2 = 0.0f;

    switch (sector)
    {
    case 1:
        T1 = Z;
        T2 = Y;
        break;
    case 2:
        T1 = Y;
        T2 = -X;
        break;
    case 3:
        T1 = -Z;
        T2 = X;
        break;
    case 4:
        T1 = -X;
        T2 = Z;
        break;
    case 5:
        T1 = X;
        T2 = -Y;
        break;
    case 6:
        T1 = -Y;
        T2 = -Z;
        break;
    default:
        break;
    }

    if (T1 + T2 > Tpwm)
    {
        float sum = T1 + T2;
        T1 = T1 * Tpwm / sum;
        T2 = T2 * Tpwm / sum;
    }

    float ta = (Tpwm - T1 - T2) / 4.0f;
    float tb = ta + T1 / 2.0f;
    float tc = tb + T2 / 2.0f;

    switch (sector)
    {
    case 1:
        Tcmp1 = tb;
        Tcmp2 = ta;
        Tcmp3 = tc;
        break;
    case 2:
        Tcmp1 = ta;
        Tcmp2 = tc;
        Tcmp3 = tb;
        break;
    case 3:
        Tcmp1 = ta;
        Tcmp2 = tb;
        Tcmp3 = tc;
        break;
    case 4:
        Tcmp1 = tc;
        Tcmp2 = tb;
        Tcmp3 = ta;
        break;
    case 5:
        Tcmp1 = tc;
        Tcmp2 = ta;
        Tcmp3 = tb;
        break;
    case 6:
        Tcmp1 = tb;
        Tcmp2 = tc;
        Tcmp3 = ta;
        break;
    default:
        break;
    }

    this->trans.in_svpwm.u_duty = (uint16_t)Tcmp1;
    this->trans.in_svpwm.v_duty = (uint16_t)Tcmp2;
    this->trans.in_svpwm.w_duty = (uint16_t)Tcmp3;
}

void clarke(motor_t *this)
{
    this->trans.clarke_p.i_alpha = (this->iuvw.iu - 0.5f * (this->iuvw.iv + this->iuvw.iw)) * 2.0f / 3.0f;
    this->trans.clarke_p.i_beta = sqrt3 * (this->iuvw.iv - this->iuvw.iw) / 3.0f;
}

void park(motor_t *this)
{
    float cos_theta = cosf(this->e_angle);
    float sin_theta = sinf(this->e_angle);
    this->trans.clarke_p.i_d = this->trans.clarke_p.i_alpha * cos_theta + this->trans.clarke_p.i_beta * sin_theta;
    this->trans.clarke_p.i_q = - this->trans.clarke_p.i_alpha * sin_theta + this->trans.clarke_p.i_beta * cos_theta;
}

void pid_init(motor_t *this)
{
    // 初始化 id PID (电流d轴PID)
    this->id_pid.flag = 1; // 表示id PID
    this->id_pid.target = 0.0f;
    this->id_pid.kp = 0.0f; // 设置比例系数
    this->id_pid.ki = 0.0f; // 设置积分系数
    this->id_pid.kd = 0.0f; // 设置微分系数
    this->id_pid.error = 0.0f;
    this->id_pid.error_1 = 0.0f;
    this->id_pid.error_2 = 0.0f;
    this->id_pid.output = 0.0f;
    this->id_pid.output_1 = 0.0f;
    this->id_pid.output_limit = 24.0f;  // 设置输出限幅
    this->id_pid.delta_limit = 24.0f;   // 设置增量限幅
    this->id_pid.output_error = 0.001f; // 设置输出容差

    // 初始化 iq PID (电流q轴PID)
    this->iq_pid.flag = 2; // 表示iq PID
    this->iq_pid.target = 0.0f;
    this->iq_pid.kp = 0.0f;
    this->iq_pid.ki = 0.0f;
    this->iq_pid.kd = 0.0f;
    this->iq_pid.error = 0.0f;
    this->iq_pid.error_1 = 0.0f;
    this->iq_pid.error_2 = 0.0f;
    this->iq_pid.output = 0.0f;
    this->iq_pid.output_1 = 0.0f;
    this->iq_pid.output_limit = 24.0f;
    this->iq_pid.delta_limit = 24.0f;
    this->iq_pid.output_error = 0.001f;

    // 初始化 speed_pid (速度环PID)
    this->speed_pid.flag = 0; // 表示常规PID
    this->speed_pid.target = 0.0f;
    this->speed_pid.kp = 0.0f;
    this->speed_pid.ki = 0.0f;
    this->speed_pid.kd = 0.0f;
    this->speed_pid.error = 0.0f;
    this->speed_pid.error_1 = 0.0f;
    this->speed_pid.error_2 = 0.0f;
    this->speed_pid.output = 0.0f;
    this->speed_pid.output_1 = 0.0f;
    this->speed_pid.output_limit = 24.0f;
    this->speed_pid.delta_limit = 24.0f;
    this->speed_pid.output_error = 0.001f;

    // 初始化 loc_pid (位置环PID)
    this->loc_pid.flag = 0;
    this->loc_pid.target = 0.0f;
    this->loc_pid.kp = 0.0f;
    this->loc_pid.ki = 0.0f;
    this->loc_pid.kd = 0.0f;
    this->loc_pid.error = 0.0f;
    this->loc_pid.error_1 = 0.0f;
    this->loc_pid.error_2 = 0.0f;
    this->loc_pid.output = 0.0f;
    this->loc_pid.output_1 = 0.0f;
    this->loc_pid.output_limit = 1.9f * speed;
    this->loc_pid.delta_limit = 1.9f * speed;
    this->loc_pid.output_error = 0.001f;

    // 初始化 power_pid (功率环PID)
    this->power_pid.flag = 0;
    this->power_pid.target = 0.0f;
    this->power_pid.kp = 0.0f;
    this->power_pid.ki = 0.0f;
    this->power_pid.kd = 0.0f;
    this->power_pid.error = 0.0f;
    this->power_pid.error_1 = 0.0f;
    this->power_pid.error_2 = 0.0f;
    this->power_pid.output = 0.0f;
    this->power_pid.output_1 = 0.0f;
    this->power_pid.output_limit = 24.0f;
    this->power_pid.delta_limit = 24.0f;
    this->power_pid.output_error = 0.001f;
}

void pid(pid_t *this, float realdata, float dt)
{
    float delta_u;
    float decouple_d = 0;
    float decouple_q = 0;
    float omega = motor.rpm * pole * 2.0f * pi / 60.0f; // 电角速度

    // 计算当前误差
    this->error = this->target - realdata;

    // 死区判断
    if (fabs(this->error) < this->output_error)
    {
        // 死区内不更新输出，但更新误差历史以保持连续性
        this->error_2 = this->error_1;
        this->error_1 = this->error;
        return;
    }

    // 计算增量（包含比例、积分和微分项）
    delta_u = this->kp * (this->error - this->error_1) +
              this->ki * this->error * dt +
              this->kd * (this->error - 2 * this->error_1 + this->error_2) / dt;

    // 增量限幅
    if (delta_u > this->delta_limit)
    {
        delta_u = this->delta_limit;
    }
    if (delta_u < -this->delta_limit)
    {
        delta_u = -this->delta_limit;
    }

    // 更新控制量
    this->output = this->output_1 + delta_u;

    // 根据PID类型添加解耦补偿
    if (this->flag == 1) // ID PID
    {
        // d轴解耦：ud = -ωLq * iq
        decouple_d = -omega * Lq * motor.trans.clarke_p.i_q;
        this->output += decouple_d;
    }
    else if (this->flag == 2) // IQ PID
    {
        // q轴解耦：uq = ωLd * id + ωψf
        decouple_q = omega * Ld * motor.trans.clarke_p.i_d + omega * Flux;
        this->output += decouple_q;
    }

    // 输出限幅
    if (this->output > this->output_limit)
    {
        this->output = this->output_limit;
    }
    else if (this->output < -this->output_limit)
    {
        this->output = -this->output_limit;
    }

    // 更新历史数据
    this->error_2 = this->error_1;
    this->error_1 = this->error;
    this->output_1 = this->output;
}

void if_pre_postion(void)
{
    static uint16_t pre_postion_flag = 0;

    switch (pre_postion_flag)
    {
    case 0: // 预定位状态
        break;
    case 1: // 强拖加速阶段
        break;
    case 2: // 强拖稳定阶段
        break;
    default:
        break;
    }
}