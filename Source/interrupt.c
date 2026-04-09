#include "lks32mc08x.h"
#include "interrupt.h"
#include "lks32mc08x_tim.h"
#include "lks32mc08x_adc.h"
#include "lks32mc08x_exti.h"
#include "stru.h"
#include "system_init.h"
#include "motor_run.h"
#include "rtt_debug.h"
void SysTick_Handler(void)
{
	while (1)
		;
}

void UTIMER0_IRQHandler(void)
{
    if(TIM_GetIRQFlag(TIMER0,TIMER_IF_ZERO))
    {
        TIM_ClearIRQFlag(TIMER0,TIMER_IF_ZERO);
        speed_get(&motor);
        SEGGER_RTT_printf(0,"speed get : %.2f dir get : %d\r\n", motor.rpm,motor.dir);
								motor.speed_pid.target=1000;
								motor.speed_pid.kp		=0.004f;
								motor.speed_pid.ki		=0.005f;
								motor.speed_pid.kd		=0.0f;
								motor.speed_pid.output_limit=12.0f;
								pid(&motor.speed_pid,motor.rpm,1.0f/2000.0f);
    }
}

void UTIMER1_IRQHandler(void)
{
	while (1)
		;
}

void UTIMER2_IRQHandler(void)
{
	while (1)
		;
}

void UTIMER3_IRQHandler(void)
{
	while (1)
		;
}

void ENCODER0_IRQHandler(void)
{
	while (1)
		;
}

void ENCODER1_IRQHandler(void)
{
	while (1)
		;
}

void I2C0_IRQHandler(void)
{
	while (1)
		;
}

void GPIO_IRQHandler(void)
{
	if(EXTI_GetIRQFlag(GPIO0,GPIO_PinSource_0))
	{
		EXTI_ClearIRQFlag(GPIO0,GPIO_PinSource_0);
		motor.ecd.m_error=UTIMER_ECD1_CNT;//获取机械角度误差
//		SEGGER_RTT_printf(0,"Mechanical error acquisition completed! m_error:%d",motor.ecd.m_error);
		NVIC_DisableIRQ(GPIO_IRQn);				//完成后关闭中断
		motor.state=motor_offestget;			//切换状态
	}
}

void UART0_IRQHandler(void)
{
	while (1)
		;
}

void HALL_IRQHandler(void)
{
	while (1)
		;
}

void SPI0_IRQHandler(void)
{
	while (1)
		;
}

void ADC0_IRQHandler(void)
{
	if (ADC0_IF & BIT0)
	{
		ADC0_IF |= BIT0;
		motor_run_state(&motor);
	}
}

void DSP_IRQHandler(void)
{
	while (1)
		;
}

void MCPWM_IRQHandler(void)
{
	while (1)
		;
}

void UART1_IRQHandler(void)
{
	while (1)
		;
}

void CMP_IRQHandler(void)
{
	while (1)
		;
}

void WAKE_IRQHandler(void)
{
	while (1)
		;
}

void PWRDN_IRQHandler(void)
{
	while (1)
		;
}

void DMA_IRQHandler(void)
{
	while (1)
		;
}

void CAN_IRQHandler(void)
{
	while (1)
		;
}

void SIF_IRQHandler(void)
{
	while (1)
		;
}
