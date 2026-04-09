// src file: main.c
#include "basic.h"
#include "hardware_init.h"
#include "hardware_config.h"
#include "lks32mc08x.h"
#include "rtt_debug.h"
#include "delay.h"

/* USER CODE BEGIN Includes */
#include "system_init.h"
/* USER CODE END Includes */

/* USER CODE BEGIN Defines */

/* USER CODE END Defines */


int main()
{
    __disable_irq();
    Clock_Init();
    /* USER CODE BEGIN Main */
    SEGGER_RTT_ConfigUpBuffer(1,"JScope_f4f4f4f4",buffer,sizeof(buffer),SEGGER_RTT_MODE_NO_BLOCK_SKIP);
    systemInit();
		ECD1_init();
    /* USER CODE END Main */

    Common_GPIOInit();
    TIMER0_GPIOInit();
    MCPWM_GPIOInit();
    ADC0_GPIOInit();
    DAC_GPIOInit();
    CMP_GPIOInit();
    OPA0_GPIOInit();
    OPA1_GPIOInit();

    TIMER0_ModuleInit();
    MCPWM_ModuleInit();
    ADC0_ModuleInit();
    DAC_ModuleInit();
    CMP_ModuleInit();
    OPA0_ModuleInit();
    OPA1_ModuleInit();
    delay_init(MAIN_CLOCK);

    NVIC_EnableIRQ(TIMER0_IRQn);
    NVIC_EnableIRQ(MCPWM_IRQn);
    NVIC_EnableIRQ(ADC0_IRQn);
    NVIC_EnableIRQ(CMP_IRQn);
    __enable_irq();

    while(1)
    {
        /* USER CODE BEGIN MainWhile */
			
        /* USER CODE END MainWhile */
    }
}


/*************** (C) COPYRIGHT LINKO SEMICONDUCTOR *****END OF FILE**************/

