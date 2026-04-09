// src file: hardware_init.c
#include "hardware_init.h"
#include "lks32mc08x_gpio.h"
/* USER CODE BEGIN Includes */
#include "lks32mc08x_adc.h"

void ECD1_init(void)
{
    TIM_TimerInitTypeDef TIM_InitStruct;
    TIM_TimerStrutInit(&TIM_InitStruct); 

    TIM_InitStruct.Timer_Filter0 = 1; 
    TIM_InitStruct.Timer_Filter1 = 1;
    TIM_InitStruct.Timer_ClockDiv = TIM_Clk_Div1; 
    TIM_TimerInit(TIMER3, &TIM_InitStruct);
    TIM_TimerCmd(TIMER3, ENABLE);        
	
    UTIMER_ECD1_TH = 65535;      
    UTIMER_ECD1_CFG = (0x1 << 8); 
    UTIMER_CFG |= (1 << 9);      
		
		GPIO_InitTypeDef GPIO_InitStruct;
		GPIO_StructInit(&GPIO_InitStruct);
		GPIO_InitStruct.GPIO_Mode = GPIO_Mode_IN;
    GPIO_InitStruct.GPIO_Pin = GPIO_Pin_8;
    GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_NOPULL;
    GPIO_Init(GPIO2, &GPIO_InitStruct);

    GPIO_InitStruct.GPIO_Mode = GPIO_Mode_IN;
    GPIO_InitStruct.GPIO_Pin = GPIO_Pin_9;
    GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_NOPULL;
    GPIO_Init(GPIO3, &GPIO_InitStruct);

    GPIO_PinAFConfig(GPIO3, GPIO_PinSource_9, AF8_TIMER23); 
    GPIO_PinAFConfig(GPIO2, GPIO_PinSource_8, AF8_TIMER23); 
	
}

/* USER CODE END Includes */


void Clock_Init(void)
{
    SYS_InitTypeDef SYS_InitStruct;

    SYS_StructInit (&SYS_InitStruct);
    SYS_InitStruct.PLL_SrcSel = SYS_PLLSRSEL_RCH;
    SYS_InitStruct.Clk_Sel = SYS_CLK_SEL_PLL;
    SYS_InitStruct.PLL_DivSel = BIT0|BIT1|BIT2|BIT3|BIT4|BIT5|BIT6|BIT7;
    SYS_InitStruct.Clk_DivSPI = SYS_Clk_SPIDiv1;
    SYS_InitStruct.Clk_DivUART = SYS_Clk_UARTDiv1;
    SYS_InitStruct.Clk_FEN = SYS_Module_I2C;
    SYS_InitStruct.WDT_Ena = DISABLE;
    SYS_InitStruct.PORFilter_Ena = DISABLE;
    /* USER CODE BEGIN Clock_Init */
    
    /* USER CODE END Clock_Init */
    SYS_Init(&SYS_InitStruct);
}

void Common_GPIOInit(void)
{
    GPIO_InitTypeDef GPIO_InitStruct;

    GPIO_StructInit(&GPIO_InitStruct);
    GPIO_InitStruct.GPIO_Pin = GPIO_Pin_0;
    GPIO_InitStruct.GPIO_Mode = GPIO_Mode_IN;
    GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_NOPULL;
    GPIO_InitStruct.GPIO_PODEna = DISABLE;
    GPIO_Init(GPIO0, &GPIO_InitStruct);

    /* USER CODE BEGIN Common_GPIOInit */
    EXTI_Trigger_Config(GPIO0,GPIO_PinSource_0,EXTI_Trigger_Negedge);
    /* USER CODE END Common_GPIOInit */
}

void TIMER0_GPIOInit(void)
{
    /* USER CODE BEGIN TIMER0_GPIOInit */
    
    /* USER CODE END TIMER0_GPIOInit */
}

void MCPWM_GPIOInit(void)
{
    GPIO_InitTypeDef GPIO_InitStruct;

    GPIO_StructInit(&GPIO_InitStruct);
    GPIO_InitStruct.GPIO_Pin = GPIO_Pin_5 | GPIO_Pin_4 | GPIO_Pin_7 | GPIO_Pin_6 | GPIO_Pin_9 | GPIO_Pin_8;
    GPIO_InitStruct.GPIO_Mode = GPIO_Mode_OUT;
    GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_NOPULL;
    GPIO_InitStruct.GPIO_PODEna = DISABLE;
    GPIO_Init(GPIO1, &GPIO_InitStruct);

    GPIO_PinAFConfig(GPIO1, GPIO_PinSource_5, AF3_MCPWM);
    GPIO_PinAFConfig(GPIO1, GPIO_PinSource_4, AF3_MCPWM);
    GPIO_PinAFConfig(GPIO1, GPIO_PinSource_7, AF3_MCPWM);
    GPIO_PinAFConfig(GPIO1, GPIO_PinSource_6, AF3_MCPWM);
    GPIO_PinAFConfig(GPIO1, GPIO_PinSource_9, AF3_MCPWM);
    GPIO_PinAFConfig(GPIO1, GPIO_PinSource_8, AF3_MCPWM);
    /* USER CODE BEGIN MCPWM_GPIOInit */
    
    /* USER CODE END MCPWM_GPIOInit */
}

void ADC0_GPIOInit(void)
{
    /* USER CODE BEGIN ADC0_GPIOInit */
    GPIO_PinAFConfig(GPIO2, GPIO_PinSource_9, AF0_GPIO);
		GPIO_PinAFConfig(GPIO0, GPIO_PinSource_5, AF0_GPIO);
    /* USER CODE END ADC0_GPIOInit */
}

void DAC_GPIOInit(void)
{
    /* USER CODE BEGIN DAC_GPIOInit */
    
    /* USER CODE END DAC_GPIOInit */
}

void CMP_GPIOInit(void)
{
    /* USER CODE BEGIN CMP_GPIOInit */
    
    /* USER CODE END CMP_GPIOInit */
}

void OPA0_GPIOInit(void)
{
    GPIO_InitTypeDef GPIO_InitStruct;

    GPIO_StructInit(&GPIO_InitStruct);
    GPIO_InitStruct.GPIO_Pin = GPIO_Pin_5 | GPIO_Pin_7;
    GPIO_InitStruct.GPIO_Mode = GPIO_Mode_ANA;
    GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_NOPULL;
    GPIO_InitStruct.GPIO_PODEna = DISABLE;
    GPIO_Init(GPIO3, &GPIO_InitStruct);

    GPIO_PinAFConfig(GPIO3, GPIO_PinSource_5, AF0_GPIO);
    GPIO_PinAFConfig(GPIO3, GPIO_PinSource_7, AF0_GPIO);
    /* USER CODE BEGIN OPA0_GPIOInit */
    
    /* USER CODE END OPA0_GPIOInit */
}

void OPA1_GPIOInit(void)
{
    GPIO_InitTypeDef GPIO_InitStruct;

    GPIO_StructInit(&GPIO_InitStruct);
    GPIO_InitStruct.GPIO_Pin = GPIO_Pin_0 | GPIO_Pin_1;
    GPIO_InitStruct.GPIO_Mode = GPIO_Mode_ANA;
    GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_NOPULL;
    GPIO_InitStruct.GPIO_PODEna = DISABLE;
    GPIO_Init(GPIO3, &GPIO_InitStruct);

    GPIO_PinAFConfig(GPIO3, GPIO_PinSource_0, AF0_GPIO);
    GPIO_PinAFConfig(GPIO3, GPIO_PinSource_1, AF0_GPIO);
    /* USER CODE BEGIN OPA1_GPIOInit */
    
    /* USER CODE END OPA1_GPIOInit */
}
//////////////////////////////////////////////////////////////////////////

void TIMER0_ModuleInit(void)
{
    TIM_TimerInitTypeDef TIMER_InitStruct;

    TIM_TimerStrutInit(&TIMER_InitStruct);
    TIMER_InitStruct.Timer_CH0_WorkMode = TIMER_OPMode_CMP;
    TIMER_InitStruct.Timer_CH0_CapMode = TIMER_CapMode_None;
    TIMER_InitStruct.Timer_CH0Output = 0;
    TIMER_InitStruct.Timer_CH1_WorkMode = TIMER_OPMode_CMP;
    TIMER_InitStruct.Timer_CH1_CapMode = TIMER_CapMode_None;
    TIMER_InitStruct.Timer_CH1Output = 0;
    TIMER_InitStruct.Timer_TH = 48000-1;
    TIMER_InitStruct.Timer_CMP0 = 0;
    TIMER_InitStruct.Timer_CMP1 = 0;
    TIMER_InitStruct.Timer_Filter0 = 0;
    TIMER_InitStruct.Timer_Filter1 = 0;
    TIMER_InitStruct.Timer_ClockDiv = TIM_Clk_Div1;
    TIMER_InitStruct.Timer_IRQEna = Timer_IRQEna_Zero;
    /* USER CODE BEGIN TIMER0_ModuleInit */
    
    /* USER CODE END TIMER0_ModuleInit */
    TIM_TimerInit(TIMER0, &TIMER_InitStruct);
    TIM_TimerCmd(TIMER0, ENABLE);
}

void MCPWM_ModuleInit(void)
{
    MCPWM_InitTypeDef MCPWM_InitStruct;

    MCPWM_StructInit(&MCPWM_InitStruct);
    MCPWM_InitStruct.MCPWM_PERIOD = 9600-1;
    MCPWM_InitStruct.CLK_DIV = 0;
    MCPWM_InitStruct.MCLK_EN = ENABLE;
    MCPWM_InitStruct.MCPWM_Cnt_EN = ENABLE;
    MCPWM_InitStruct.GPIO_BKIN_Filter = 0;
    MCPWM_InitStruct.CMP_BKIN_Filter = 0;
    MCPWM_InitStruct.MCPWM_WorkModeCH0 = CENTRAL_PWM_MODE;
    MCPWM_InitStruct.MCPWM_WorkModeCH1 = CENTRAL_PWM_MODE;
    MCPWM_InitStruct.MCPWM_WorkModeCH2 = CENTRAL_PWM_MODE;
    MCPWM_InitStruct.MCPWM_WorkModeCH3 = CENTRAL_PWM_MODE;
    MCPWM_InitStruct.TriggerPoint0 = 10-9600;
    MCPWM_InitStruct.TriggerPoint1 = 9600-10;
    MCPWM_InitStruct.TriggerPoint2 = 0;
    MCPWM_InitStruct.TriggerPoint3 = 0;
    MCPWM_InitStruct.DeadTimeCH0N = 10;
    MCPWM_InitStruct.DeadTimeCH0P = 10;
    MCPWM_InitStruct.DeadTimeCH1N = 10;
    MCPWM_InitStruct.DeadTimeCH1P = 10;
    MCPWM_InitStruct.DeadTimeCH2N = 10;
    MCPWM_InitStruct.DeadTimeCH2P = 10;
    MCPWM_InitStruct.DeadTimeCH3N = 0;
    MCPWM_InitStruct.DeadTimeCH3P = 0;
    MCPWM_InitStruct.CH0N_Polarity_INV = ENABLE;
    MCPWM_InitStruct.CH0P_Polarity_INV = DISABLE;
    MCPWM_InitStruct.CH1N_Polarity_INV = ENABLE;
    MCPWM_InitStruct.CH1P_Polarity_INV = DISABLE;
    MCPWM_InitStruct.CH2N_Polarity_INV = ENABLE;
    MCPWM_InitStruct.CH2P_Polarity_INV = DISABLE;
    MCPWM_InitStruct.CH3N_Polarity_INV = DISABLE;
    MCPWM_InitStruct.CH3P_Polarity_INV = DISABLE;
    MCPWM_InitStruct.Switch_CH0N_CH0P = DISABLE;
    MCPWM_InitStruct.Switch_CH1N_CH1P = DISABLE;
    MCPWM_InitStruct.Switch_CH2N_CH2P = DISABLE;
    MCPWM_InitStruct.Switch_CH3N_CH3P = DISABLE;
    MCPWM_InitStruct.MCPWM_UpdateInterval = 0;
    MCPWM_InitStruct.MCPWM_T0_UpdateEN = ENABLE;
    MCPWM_InitStruct.MCPWM_T1_UpdateEN = DISABLE;
    MCPWM_InitStruct.MCPWM_Auto_ERR_EN = DISABLE;
    MCPWM_InitStruct.FAIL0_INPUT_EN = DISABLE;
    MCPWM_InitStruct.FAIL1_INPUT_EN = ENABLE;
    MCPWM_InitStruct.FAIL0_Signal_Sel = FAIL_SEL_CMP;
    MCPWM_InitStruct.FAIL1_Signal_Sel = FAIL_SEL_CMP;
    MCPWM_InitStruct.FAIL0_Polarity = HIGH_LEVEL_ACTIVE;
    MCPWM_InitStruct.FAIL1_Polarity = HIGH_LEVEL_ACTIVE;
    MCPWM_InitStruct.DebugMode_PWM_out = DISABLE;
    MCPWM_InitStruct.CH0P_default_output = LOW_LEVEL;
    MCPWM_InitStruct.CH0N_default_output = LOW_LEVEL;
    MCPWM_InitStruct.CH1P_default_output = LOW_LEVEL;
    MCPWM_InitStruct.CH1N_default_output = LOW_LEVEL;
    MCPWM_InitStruct.CH2P_default_output = LOW_LEVEL;
    MCPWM_InitStruct.CH2N_default_output = LOW_LEVEL;
    MCPWM_InitStruct.CH3P_default_output = LOW_LEVEL;
    MCPWM_InitStruct.CH3N_default_output = LOW_LEVEL;
    MCPWM_InitStruct.T0_Update_INT_EN = DISABLE;
    MCPWM_InitStruct.T1_Update_INT_EN = DISABLE;
    MCPWM_InitStruct.TMR0_Match_INT_EN = DISABLE;
    MCPWM_InitStruct.TMR1_Match_INT_EN = DISABLE;
    MCPWM_InitStruct.FAIL0_INT_EN = DISABLE;
    MCPWM_InitStruct.FAIL1_INT_EN = ENABLE;
    /* USER CODE BEGIN MCPWM_ModuleInit */
    
    /* USER CODE END MCPWM_ModuleInit */
    MCPWM_Init(&MCPWM_InitStruct);
    PWMOutputs(ENABLE);
}

void ADC0_ModuleInit(void)
{
    ADC_InitTypeDef ADC_InitStruct;

    ADC_StructInit(&ADC_InitStruct);
    ADC_InitStruct.Align = ADC_LEFT_ALIGN;
    ADC_InitStruct.Con_Sample = DISABLE;
    ADC_InitStruct.Trigger_Cnt = 0;
    ADC_InitStruct.FirSeg_Ch = 4;
    ADC_InitStruct.SecSeg_Ch = 0;
    ADC_InitStruct.ThrSeg_Ch = 0;
    ADC_InitStruct.FouSeg_Ch = 0;
    ADC_InitStruct.Trigger_Mode = ADC_1SEG_TRG;
    ADC_InitStruct.MCPWM_Trigger_En = ADC_MCPWM_T0_TRG;
    ADC_InitStruct.UTIMER_Trigger_En = 0;
    ADC_InitStruct.DAT0_TH_Type = ADC_DAT0_HTH;
    ADC_InitStruct.IE = ADC_EOS0_IRQ_EN;
    /* USER CODE BEGIN ADC0_ModuleInit */
    ADC_ChannelConfig(ADC0,CHN0,ADC_CHANNEL_0);
		ADC_ChannelConfig(ADC0,CHN1,ADC_CHANNEL_1);
		ADC_ChannelConfig(ADC0,CHN2,ADC_CHANNEL_12);
		ADC_ChannelConfig(ADC0,CHN3,ADC_CHANNEL_9);
    /* USER CODE END ADC0_ModuleInit */
    ADC_Init(ADC0, &ADC_InitStruct);
}

void DAC_ModuleInit(void)
{
    DAC_InitTypeDef DAC_InitStruct;

    DAC_StructInit(&DAC_InitStruct);
    DAC_InitStruct.DAC_GAIN = DAC_RANGE_1V2;
    DAC_InitStruct.DACOUT_EN = ENABLE;
    /* USER CODE BEGIN DAC_ModuleInit */
    DAC_OutputVoltage(BIT12*0.05f);				//20A
    /* USER CODE END DAC_ModuleInit */
    DAC_Init(&DAC_InitStruct);
}

void CMP_ModuleInit(void)
{
    CMP_InitTypeDef CMP_InitStruct;

    CMP_StructInit(&CMP_InitStruct);
    CMP_InitStruct.FIL_CLK10_DIV16 = 0;
    CMP_InitStruct.CLK10_EN = DISABLE;
    CMP_InitStruct.FIL_CLK10_DIV2 = 0;
    CMP_InitStruct.CMP_FT = DISABLE;
    CMP_InitStruct.CMP_HYS = CMP_HYS_20mV;
    CMP_InitStruct.CMP0_EN = DISABLE;
    CMP_InitStruct.CMP0_SELP = CMP0_SELP_IP0;
    CMP_InitStruct.CMP0_SELN = CMP_SELN_IN;
    CMP_InitStruct.CMP0_IE = DISABLE;
    CMP_InitStruct.CMP0_W_PWM_POL = 0;
    CMP_InitStruct.CMP0_IRQ_TRIG = DISABLE;
    CMP_InitStruct.CMP0_IN_EN = DISABLE;
    CMP_InitStruct.CMP0_POL = 0;
    CMP_InitStruct.CMP0_CHN3P_WIN_EN = DISABLE;
    CMP_InitStruct.CMP0_CHN2P_WIN_EN = DISABLE;
    CMP_InitStruct.CMP0_CHN1P_WIN_EN = DISABLE;
    CMP_InitStruct.CMP0_CHN0P_WIN_EN = DISABLE;
    CMP_InitStruct.CMP1_EN = ENABLE;
    CMP_InitStruct.CMP1_SELP = CMP1_SELP_IP0;
    CMP_InitStruct.CMP1_SELN = CMP_SELN_DAC;
    CMP_InitStruct.CMP1_IE = DISABLE;
    CMP_InitStruct.CMP1_W_PWM_POL = 1;
    CMP_InitStruct.CMP1_IRQ_TRIG = DISABLE;
    CMP_InitStruct.CMP1_IN_EN = ENABLE;
    CMP_InitStruct.CMP1_POL = 1;
    CMP_InitStruct.CMP1_CHN3P_WIN_EN = DISABLE;
    CMP_InitStruct.CMP1_CHN2P_WIN_EN = ENABLE;
    CMP_InitStruct.CMP1_CHN1P_WIN_EN = ENABLE;
    CMP_InitStruct.CMP1_CHN0P_WIN_EN = ENABLE;
    /* USER CODE BEGIN CMP_ModuleInit */
    
    /* USER CODE END CMP_ModuleInit */
    CMP_Init(&CMP_InitStruct);
}

void OPA0_ModuleInit(void)
{
    OPA_InitTypeDef OPA_InitStruct;

    OPA_StructInit(&OPA_InitStruct);
    OPA_InitStruct.OPA_Gain = PGA_GAIN_20;
    OPA_InitStruct.OPA_CLEna = ENABLE;
    /* USER CODE BEGIN OPA0_ModuleInit */
    
    /* USER CODE END OPA0_ModuleInit */
    OPA_Init(OPA0, &OPA_InitStruct);
    OPA_OUT(OPA0, DISABLE);
}

void OPA1_ModuleInit(void)
{
    OPA_InitTypeDef OPA_InitStruct;

    OPA_StructInit(&OPA_InitStruct);
    OPA_InitStruct.OPA_Gain = PGA_GAIN_20;
    OPA_InitStruct.OPA_CLEna = ENABLE;
    /* USER CODE BEGIN OPA1_ModuleInit */
    
    /* USER CODE END OPA1_ModuleInit */
    OPA_Init(OPA1, &OPA_InitStruct);
    OPA_OUT(OPA1, DISABLE);
}

void SystemInit(void)
{
    Clock_Init();
}

void SoftDelay(u32 cnt)
{
    for(u32 i = 0; i < cnt; i++)
    {
    }
}


/*************** (C) COPYRIGHT LINKO SEMICONDUCTOR *****END OF FILE**************/

