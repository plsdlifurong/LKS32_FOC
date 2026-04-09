// header file: hardware_init.h
#ifndef _HARDWAREINIT_H
#define _HARDWAREINIT_H

#include "basic.h"
#include "lks32mc08x_lib.h"
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

void Common_GPIOInit(void);
void TIMER0_GPIOInit(void);
void MCPWM_GPIOInit(void);
void ADC0_GPIOInit(void);
void DAC_GPIOInit(void);
void CMP_GPIOInit(void);
void OPA0_GPIOInit(void);
void OPA1_GPIOInit(void);
/* USER CODE BEGIN GPIOs */

/* USER CODE END GPIOs */
//////////////////////////////////////////////////////////////////////////

void Clock_Init(void);
void TIMER0_ModuleInit(void);
void MCPWM_ModuleInit(void);
void ADC0_ModuleInit(void);
void DAC_ModuleInit(void);
void CMP_ModuleInit(void);
void OPA0_ModuleInit(void);
void OPA1_ModuleInit(void);
/* USER CODE BEGIN Periphs */
void ECD1_init(void);
/* USER CODE END Periphs */
void SoftDelay(u32 cnt);

#endif

/*************** (C) COPYRIGHT LINKO SEMICONDUCTOR *****END OF FILE**************/

