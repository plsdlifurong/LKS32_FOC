/**
 * @file LKS32MC08x_User_Manual_v1.51
 * @brief 从手册创建的头文件
 * @details 基于文件 LKS32MC08x_User_Manual_v1.51.pdf
 * @note 本文件由自动化系统创建，请勿手动修改
 * @date 2026-01-04 03:00:18
 * @version 1.51
 */
#ifndef __LKS32MC08X_USER_MANUAL_V1_51__
#define __LKS32MC08X_USER_MANUAL_V1_51__
#include "stdint.h"

/* SYST_CSR 控制和状态寄存器 */
#define SYST_CSR_FLAG_BIT    BIT16 // [16] SysTick定时器计数器回零标志位，读清除。 0：没有回零 1：发生回零
#define SYST_CSR_CLKSRC_BIT  BIT2  // [2] SysTick定时器时钟选择信号。默认为0。 0：CPU时钟/8 1：CPU时钟
#define SYST_CSR_TICKINT_BIT BIT1  // [1] SysTick定时器中断使能信号。默认为0。 0：关闭 1：使能
#define SYST_CSR_ENABLE_BIT  BIT0  // [0] SysTick定时器使能信号。默认为0。 0：关闭 1：使能

/* SYST_RVR 重载值寄存器 */
#define SYST_RVR_RELOAD_MAX  ((uint32_t)0xFFFFFF)                                  // SYST_RVR_RELOAD最大值
#define SYST_RVR_RELOAD_POS  0                                                     // SYST_RVR_RELOAD起始位
#define SYST_RVR_RELOAD_MASK (uint32_t)((uint32_t)0xFFFFFF << SYST_RVR_RELOAD_POS) // SYST_RVR_RELOAD位掩码
#define SYST_RVR_RELOAD(x)   (uint32_t)(((x) & 0xFFFFFF) << SYST_RVR_RELOAD_POS)   // [23:0] SysTick定时器周期寄存器，定时器在0--RELOAD之间计数。默认为0。

/* SYST_CVR 当前值寄存器 */
#define SYST_CVR_CURRENT_MAX  ((uint32_t)0xFFFFFF)                                   // SYST_CVR_CURRENT最大值
#define SYST_CVR_CURRENT_POS  0                                                      // SYST_CVR_CURRENT起始位
#define SYST_CVR_CURRENT_MASK (uint32_t)((uint32_t)0xFFFFFF << SYST_CVR_CURRENT_POS) // SYST_CVR_CURRENT位掩码
#define SYST_CVR_CURRENT(x)   (uint32_t)(((x) & 0xFFFFFF) << SYST_CVR_CURRENT_POS)   // [23:0] 读取该寄存器，返回SysTick定时器内部计数值，默认为0。对该寄存器写入任何值，将复位内部计数值，同时清除SYST_CSR.FLAG。

/* SYS_AFE_CMP 模拟前端信息寄存器 */
#define SYS_AFE_CMP_CMP1_RESULT_BIT BIT15 // [15] CMP1输出结果寄存器
#define SYS_AFE_CMP_CMP0_RESULT_BIT BIT14 // [14] CMP0输出结果寄存器
#define SYS_AFE_CMP_PWR_WEAK_BIT    BIT13 // [13] 供电低于掉电监测阈值

/* SYS_AFE_REG0 模拟配置寄存器0 */
#define SYS_AFE_REG0_REF_OPA3_MAX  ((uint32_t)0x3)                                        // SYS_AFE_REG0_REF_OPA3最大值
#define SYS_AFE_REG0_REF_OPA3_POS  6                                                      // SYS_AFE_REG0_REF_OPA3起始位
#define SYS_AFE_REG0_REF_OPA3_MASK (uint32_t)((uint32_t)0x3 << SYS_AFE_REG0_REF_OPA3_POS) // SYS_AFE_REG0_REF_OPA3位掩码
#define SYS_AFE_REG0_REF_OPA3(x)   (uint32_t)(((x) & 0x3) << SYS_AFE_REG0_REF_OPA3_POS)   // [7:6] 运放3反馈电阻 00: 200k:10.4k 01: 190k:20.4k 10: 180k:30.4k 11: 170k:40.4k
#define SYS_AFE_REG0_RES_OPA2_MAX  ((uint32_t)0x3)                                        // SYS_AFE_REG0_RES_OPA2最大值
#define SYS_AFE_REG0_RES_OPA2_POS  4                                                      // SYS_AFE_REG0_RES_OPA2起始位
#define SYS_AFE_REG0_RES_OPA2_MASK (uint32_t)((uint32_t)0x3 << SYS_AFE_REG0_RES_OPA2_POS) // SYS_AFE_REG0_RES_OPA2位掩码
#define SYS_AFE_REG0_RES_OPA2(x)   (uint32_t)(((x) & 0x3) << SYS_AFE_REG0_RES_OPA2_POS)   // [5:4] 运放2反馈电阻 00: 200k:10.4k 01: 190k:20.4k 10: 180k:30.4k 11: 170k:40.4k
#define SYS_AFE_REG0_RES_OPA1_MAX  ((uint32_t)0x3)                                        // SYS_AFE_REG0_RES_OPA1最大值
#define SYS_AFE_REG0_RES_OPA1_POS  2                                                      // SYS_AFE_REG0_RES_OPA1起始位
#define SYS_AFE_REG0_RES_OPA1_MASK (uint32_t)((uint32_t)0x3 << SYS_AFE_REG0_RES_OPA1_POS) // SYS_AFE_REG0_RES_OPA1位掩码
#define SYS_AFE_REG0_RES_OPA1(x)   (uint32_t)(((x) & 0x3) << SYS_AFE_REG0_RES_OPA1_POS)   // [3:2] 运放1反馈电阻 00: 200k:10.4k 01: 190k:20.4k 10: 180k:30.4k 11: 170k:40.4k
#define SYS_AFE_REG0_RES_OPA0_MAX  ((uint32_t)0x3)                                        // SYS_AFE_REG0_RES_OPA0最大值
#define SYS_AFE_REG0_RES_OPA0_POS  0                                                      // SYS_AFE_REG0_RES_OPA0起始位
#define SYS_AFE_REG0_RES_OPA0_MASK (uint32_t)((uint32_t)0x3 << SYS_AFE_REG0_RES_OPA0_POS) // SYS_AFE_REG0_RES_OPA0位掩码
#define SYS_AFE_REG0_RES_OPA0(x)   (uint32_t)(((x) & 0x3) << SYS_AFE_REG0_RES_OPA0_POS)   // [1:0] 运放0反馈电阻 00: 200k:10.4k 01: 190k:20.4k 10: 180k:30.4k 11: 170k:40.4k

/* SYS_AFE_REG1 模拟配置寄存器1 */
#define SYS_AFE_REG1_DAC_GAIN_MAX  ((uint32_t)0x3)                                        // SYS_AFE_REG1_DAC_GAIN最大值
#define SYS_AFE_REG1_DAC_GAIN_POS  6                                                      // SYS_AFE_REG1_DAC_GAIN起始位
#define SYS_AFE_REG1_DAC_GAIN_MASK (uint32_t)((uint32_t)0x3 << SYS_AFE_REG1_DAC_GAIN_POS) // SYS_AFE_REG1_DAC_GAIN位掩码
#define SYS_AFE_REG1_DAC_GAIN(x)   (uint32_t)(((x) & 0x3) << SYS_AFE_REG1_DAC_GAIN_POS)   // [7:6] DAC输出档位配置 00: DAC输出档位，满量程为3V 01: DAC输出档位，满量程为1.2V 10: DAC输出档位，满量程为4.85V（注意，此时供电电源需为5V，否则DAC输出异常） 11: 错误配置
#define SYS_AFE_REG1_REFVDD5_BIT   BIT5                                                   // [5] 电源作为ADC REF且电源为5V时，增加运放输出的信号范围 0: 运放最大输出范围为3.3V 1: 增加运放最大输出范围到4.8V，需在 REF2VDD配置为’1’时才可设置为’1’
#define SYS_AFE_REG1_REF2VDD_BIT   BIT4                                                   // [4] 使用外部输入电源作为ADC REF 1: 使用外部输入电源作为ADC REF，此时GAIN_REF配置无效; 0: 使用默认内部REF作为ADC基准
#define SYS_AFE_REG1_GAIN_REF_BIT  BIT3                                                   // [3] ADC基准电压调节，采用默认配置 0: ×2 1: ×1
#define SYS_AFE_REG1_IT_CMP_MAX    ((uint32_t)0x3)                                        // SYS_AFE_REG1_IT_CMP最大值
#define SYS_AFE_REG1_IT_CMP_POS    1                                                      // SYS_AFE_REG1_IT_CMP起始位
#define SYS_AFE_REG1_IT_CMP_MASK   (uint32_t)((uint32_t)0x3 << SYS_AFE_REG1_IT_CMP_POS)   // SYS_AFE_REG1_IT_CMP位掩码
#define SYS_AFE_REG1_IT_CMP(x)     (uint32_t)(((x) & 0x3) << SYS_AFE_REG1_IT_CMP_POS)     // [2:1] IT_CMP\<1\>:比较器1的比较速度选择 0: 150ns 1: 600ns IT_CMP\<0\>:比较器0的比较速度选择 0: 150ns 1: 600ns
#define SYS_AFE_REG1_CMP_FT_BIT    BIT0                                                   // [0] 使能比较器快速比较 1: 在IT_CMP\<1:0\>都为默认’00’的时候，比较器比较速度小于30ns 0: 不使能，比较速度维持IT_CMP设置里的参数

/* SYS_AFE_REG2 模拟配置寄存器2 */
#define SYS_AFE_REG2_OPAOUT_EN_MAX  ((uint32_t)0x7)                                         // SYS_AFE_REG2_OPAOUT_EN最大值
#define SYS_AFE_REG2_OPAOUT_EN_POS  0                                                       // SYS_AFE_REG2_OPAOUT_EN起始位
#define SYS_AFE_REG2_OPAOUT_EN_MASK (uint32_t)((uint32_t)0x7 << SYS_AFE_REG2_OPAOUT_EN_POS) // SYS_AFE_REG2_OPAOUT_EN位掩码
#define SYS_AFE_REG2_OPAOUT_EN(x)   (uint32_t)(((x) & 0x7) << SYS_AFE_REG2_OPAOUT_EN_POS)   // [2:0] 使能OPAx输出信号送至IO口p2_7 000:不输出; 001:输出OPA0信号到IO口; 010:输出OPA1信号到IO口; 011:输出OPA2信号到IO口; 100:输出OPA3信号到IO口; 101~111: 禁止

/* SYS_AFE_REG3 模拟配置寄存器3 */
#define SYS_AFE_REG3_CMP1_SELP_MAX  ((uint32_t)0x7)                                         // SYS_AFE_REG3_CMP1_SELP最大值
#define SYS_AFE_REG3_CMP1_SELP_POS  12                                                      // SYS_AFE_REG3_CMP1_SELP起始位
#define SYS_AFE_REG3_CMP1_SELP_MASK (uint32_t)((uint32_t)0x7 << SYS_AFE_REG3_CMP1_SELP_POS) // SYS_AFE_REG3_CMP1_SELP位掩码
#define SYS_AFE_REG3_CMP1_SELP(x)   (uint32_t)(((x) & 0x7) << SYS_AFE_REG3_CMP1_SELP_POS)   // [14:12] 比较器1信号正端选择 000: 连CMP1_IP0 001: 连OPA3_IP 010: 连OPA2_OUT 011: 连OPA3_OUT 100: 连CMP1_IP1 101: 连CMP1_IP2 110: 连 CMP1_IP3 111: 连AVSS 说明:上述除AVSS/OPA2_OUT/OPA3_OUT外都为管脚名称，请参看datasheet里管脚定义章节
#define SYS_AFE_REG3_DACOUT_EN_BIT  BIT11                                                   // [11] DAC输出到IO使能 0: 不使能 1:使能输出到IO P0[0]
#define SYS_AFE_REG3_CMP0_SELP_MAX  ((uint32_t)0x7)                                         // SYS_AFE_REG3_CMP0_SELP最大值
#define SYS_AFE_REG3_CMP0_SELP_POS  8                                                       // SYS_AFE_REG3_CMP0_SELP起始位
#define SYS_AFE_REG3_CMP0_SELP_MASK (uint32_t)((uint32_t)0x7 << SYS_AFE_REG3_CMP0_SELP_POS) // SYS_AFE_REG3_CMP0_SELP位掩码
#define SYS_AFE_REG3_CMP0_SELP(x)   (uint32_t)(((x) & 0x7) << SYS_AFE_REG3_CMP0_SELP_POS)   // [10:8] 比较器0信号正端选择 000: 连CMP0_IP0 001: 连OPA0_IP 010: 连OPA0_OUT 011: 连OPA1_OUT 100: 连CMP0_IP1 101: 连CMP0_IP2 110: 连CMP0_IP3 111: 连CMP0_IP4 说明:上述除OPA0_OUT/OPA1_OUT外都为管脚名称，请参看datasheet里管脚定义章节
#define SYS_AFE_REG3_CMP_HYS_BIT    BIT7                                                    // [7] 比较器回差选择，采用默认配置 0: 20mv 1: 0mv
#define SYS_AFE_REG3_CMP1_SELN_MAX  ((uint32_t)0x3)                                         // SYS_AFE_REG3_CMP1_SELN最大值
#define SYS_AFE_REG3_CMP1_SELN_POS  4                                                       // SYS_AFE_REG3_CMP1_SELN起始位
#define SYS_AFE_REG3_CMP1_SELN_MASK (uint32_t)((uint32_t)0x3 << SYS_AFE_REG3_CMP1_SELN_POS) // SYS_AFE_REG3_CMP1_SELN位掩码
#define SYS_AFE_REG3_CMP1_SELN(x)   (uint32_t)(((x) & 0x3) << SYS_AFE_REG3_CMP1_SELN_POS)   // [5:4] 比较器1信号负端选择 00: 连CMP1_IN 01: 连REF 10: 连DAC输出 11: 连BEMF1_MID 说明:上述CMP1_IN为管脚名称，请参看datasheet里管脚定义章节；REF为芯片内部1.2V BANDGAP基准源；DAC输出即为芯片内部DAC模块输出模拟信号；BEMF1_MID为CMP1_IP1, CMP1_IP2, CMP1_IP3信号经电阻星形连接后得到的平均值
#define SYS_AFE_REG3_CMP0_SELN_MAX  ((uint32_t)0x3)                                         // SYS_AFE_REG3_CMP0_SELN最大值
#define SYS_AFE_REG3_CMP0_SELN_POS  2                                                       // SYS_AFE_REG3_CMP0_SELN起始位
#define SYS_AFE_REG3_CMP0_SELN_MASK (uint32_t)((uint32_t)0x3 << SYS_AFE_REG3_CMP0_SELN_POS) // SYS_AFE_REG3_CMP0_SELN位掩码
#define SYS_AFE_REG3_CMP0_SELN(x)   (uint32_t)(((x) & 0x3) << SYS_AFE_REG3_CMP0_SELN_POS)   // [3:2] 比较器0信号负端选择 00: 连CMP0_IN 01: 连REF 10: 连DAC输出 11: 连BEMF0_MID 说明: 上述CMP0_IN为管脚名称，请参看datasheet里管脚定义章节；REF为芯片内部1.2V BANDGAP基准源；DAC输出即为芯片内部DAC模块输出模拟信号；BEMF0_MID为CMP0_IP1, CMP0_IP2, CMP0_IP3信号经电阻星形连接后得到的平均值
#define SYS_AFE_REG3_LDOOUT_EN_BIT  BIT0                                                    // [0] LDO输出到IO使能 0: 不输出 1:使能输出到IO P2.7

/* SYS_AFE_REG4 模拟配置寄存器4 */

/* SYS_AFE_REG5 模拟配置寄存器5 */
#define SYS_AFE_REG5_PLLPDN_BIT    BIT15 // [15] PLL关闭控制 0:关闭PLL（默认） 1:开启PLL
#define SYS_AFE_REG5_XTALPDN_BIT   BIT14 // [14] 晶体起振电路开启使能 0:关闭（默认） 1:开启
#define SYS_AFE_REG5_TMPPDN_BIT    BIT13 // [13] 温度传感器开启使能 0:关闭 1:开启
#define SYS_AFE_REG5_DAC12BPDN_BIT BIT12 // [12] 12BIT DAC开启使能 0:关闭 1:开启
#define SYS_AFE_REG5_RCHPD_BIT     BIT10 // [10] RCH时钟关闭使能 0:开启 1:关闭
#define SYS_AFE_REG5_BGPPD_BIT     BIT8  // [8] BGP开启使能 0:开启 1:关闭
#define SYS_AFE_REG5_CMP1PDN_BIT   BIT7  // [7] CMP1开启使能 0:关闭 1:开启
#define SYS_AFE_REG5_CMP0PDN_BIT   BIT6  // [6] CMP0开启使能 0:关闭 1:开启
#define SYS_AFE_REG5_OPA3PDN_BIT   BIT5  // [5] OPA3 开启使能 0:关闭 1:开启
#define SYS_AFE_REG5_OPA2PDN_BIT   BIT4  // [4] OPA2 开启使能 0:关闭 1:开启
#define SYS_AFE_REG5_OPA1PDN_BIT   BIT3  // [3] OPA1 开启使能 0:关闭 1:开启
#define SYS_AFE_REG5_OPA0PDN_BIT   BIT2  // [2] OPA0 开启使能 0:关闭 1:开启
#define SYS_AFE_REG5_ADCPDN_BIT    BIT0  // [0] ADC 开启使能 0:关闭 1:开启

/* SYS_AFE_REG6 模拟配置寄存器6 */
#define SYS_AFE_REG6_PLLSR_SEL_BIT BIT15                                                // [15] PLL时钟源选择 0: 使用RCH作为输入时钟源; 1: 使用XTAL OSC作为输入时钟源
#define SYS_AFE_REG6_PVDSEL_MAX    ((uint32_t)0x3)                                      // SYS_AFE_REG6_PVDSEL最大值
#define SYS_AFE_REG6_PVDSEL_POS    8                                                    // SYS_AFE_REG6_PVDSEL起始位
#define SYS_AFE_REG6_PVDSEL_MASK   (uint32_t)((uint32_t)0x3 << SYS_AFE_REG6_PVDSEL_POS) // SYS_AFE_REG6_PVDSEL位掩码
#define SYS_AFE_REG6_PVDSEL(x)     (uint32_t)(((x) & 0x3) << SYS_AFE_REG6_PVDSEL_POS)   // [9:8] 电源掉电监测阈值选择 当VSR_PDT=0时， 00: 4.5V 01: 4.2V 10: 3.9V 11: 3.6V 当VSR_PDT=1时， 4个档位与DAC设定值有关，分别为 00: 4.5/1.35\*DAC V 01: 4.2/1.35\*DAC V 10: 3.9/1.35\*DAC V 11: 3.6/1.35\*DAC V
#define SYS_AFE_REG6_VSR_PDT_BIT   BIT1                                                 // [1] 掉电检测基准源选择，其中低功耗基准源为1.35V左右，DAC输出则可以通过软件配置；低电压检测的阈值有4档可选，通过PVDSEL选择 0: 选择低功耗基准源; 1: 选择DAC输出作为掉电检测基准源
#define SYS_AFE_REG6_PD_PDT_BIT    BIT0                                                 // [0] 关闭掉电检测电路 0: 开启 1: 关闭

/* SYS_AFE_REG7 模拟配置寄存器7 */
#define SYS_AFE_REG7_ADCLKSEL_MAX  ((uint32_t)0x3)                                        // SYS_AFE_REG7_ADCLKSEL最大值
#define SYS_AFE_REG7_ADCLKSEL_POS  4                                                      // SYS_AFE_REG7_ADCLKSEL起始位
#define SYS_AFE_REG7_ADCLKSEL_MASK (uint32_t)((uint32_t)0x3 << SYS_AFE_REG7_ADCLKSEL_POS) // SYS_AFE_REG7_ADCLKSEL位掩码
#define SYS_AFE_REG7_ADCLKSEL(x)   (uint32_t)(((x) & 0x3) << SYS_AFE_REG7_ADCLKSEL_POS)   // [5:4] ADC时钟频率选择 00: 48MHz 01: 禁止 10: 12MHz 11: 24MHz

/* SYS_AFE_DAC DAC数字量寄存器 */
#define SYS_AFE_DAC_DAC_IN_MAX  ((uint32_t)0xFFF)                                     // SYS_AFE_DAC_DAC_IN最大值
#define SYS_AFE_DAC_DAC_IN_POS  0                                                     // SYS_AFE_DAC_DAC_IN起始位
#define SYS_AFE_DAC_DAC_IN_MASK (uint32_t)((uint32_t)0xFFF << SYS_AFE_DAC_DAC_IN_POS) // SYS_AFE_DAC_DAC_IN位掩码
#define SYS_AFE_DAC_DAC_IN(x)   (uint32_t)(((x) & 0xFFF) << SYS_AFE_DAC_DAC_IN_POS)   // [11:0] DAC待转换的数字量输入

/* SYS_CLK_CFG 时钟控制寄存器 */
#define SYS_CLK_CFG_CLK_SEL_BIT  BIT8                                                  // [8] CLK_HS/PLL选择，0: CLK_HS, 1:PLL。默认选择CLK_HS，CLK_HS根据是否使用外部晶体时钟，可以是HSI或HSE。 PLL在上电后默认关闭，需要软件来开启
#define SYS_CLK_CFG_CLK_DIV_MAX  ((uint32_t)0xFF)                                      // SYS_CLK_CFG_CLK_DIV最大值
#define SYS_CLK_CFG_CLK_DIV_POS  0                                                     // SYS_CLK_CFG_CLK_DIV起始位
#define SYS_CLK_CFG_CLK_DIV_MASK (uint32_t)((uint32_t)0xFF << SYS_CLK_CFG_CLK_DIV_POS) // SYS_CLK_CFG_CLK_DIV位掩码
#define SYS_CLK_CFG_CLK_DIV(x)   (uint32_t)(((x) & 0xFF) << SYS_CLK_CFG_CLK_DIV_POS)   // [7:0] PLL输出分频控制，选择8个时钟周期中，哪些周期输出时钟，例如8’b00000001，表示1/8分频，8’b00010001表示1/4分频，8’b00100101表示1/3分频，但不均匀。

/* SYS_RST_CFG 复位控制寄存器 */
#define SYS_RST_CFG_RST_IO_BIT   BIT5                                                 // [5] RSTn/P0[2]复用选择，0: RSTn, 1:P0[2]当用作外部复位引脚时，片内上拉默认开启，且不可控。 当用作GPIO P0[2]时，片内上拉默认关闭，且不可控。
#define SYS_RST_CFG_WK_INTV_MAX  ((uint32_t)0x7)                                      // SYS_RST_CFG_WK_INTV最大值
#define SYS_RST_CFG_WK_INTV_POS  2                                                    // SYS_RST_CFG_WK_INTV起始位
#define SYS_RST_CFG_WK_INTV_MASK (uint32_t)((uint32_t)0x7 << SYS_RST_CFG_WK_INTV_POS) // SYS_RST_CFG_WK_INTV位掩码
#define SYS_RST_CFG_WK_INTV(x)   (uint32_t)(((x) & 0x7) << SYS_RST_CFG_WK_INTV_POS)   // [4:2] 休眠唤醒间隔设置 000：0.25S 001：0.5S 010：1S 011：2S 100：4S 101：8S 110：16S 111：32S
#define SYS_RST_CFG_WDT_EN_BIT   BIT0                                                 // [0] 看门狗使能，高有效。

/* SYS_RST_SRC 复位源记录寄存器 */
#define SYS_RST_SRC_WDT_RST_RCD_BIT  BIT3 // [3] 看门狗复位发生标志，高有效
#define SYS_RST_SRC_KEY_RST_RCD_BIT  BIT2 // [2] 按键复位发生标志，高有效
#define SYS_RST_SRC_HPOR_RST_RCD_BIT BIT1 // [1] HPOR复位发生标志，高有效
#define SYS_RST_SRC_LPOR_RST_RCD_BIT BIT0 // [0] LPOR复位发生标志，高有效

/* SYS_CLR_RST 复位源记录清除寄存器 */
#define SYS_CLR_RST_PSW_MAX  ((uint32_t)0xFFFF)                                  // SYS_CLR_RST_PSW最大值
#define SYS_CLR_RST_PSW_POS  0                                                   // SYS_CLR_RST_PSW起始位
#define SYS_CLR_RST_PSW_MASK (uint32_t)((uint32_t)0xFFFF << SYS_CLR_RST_PSW_POS) // SYS_CLR_RST_PSW位掩码
#define SYS_CLR_RST_PSW(x)   (uint32_t)(((x) & 0xFFFF) << SYS_CLR_RST_PSW_POS)   // [15:0] 写入0xCA40，清除复位标志记录 请注意由于复位记录工作于低速时钟域，清除执行完成需要一定时间，不应清除后立即读记录状态

/* SYS_CLK_DIV0 外设时钟分频寄存器0 */
#define SYS_CLK_DIV0_DIV0_MAX  ((uint32_t)0xFFFF)                                    // SYS_CLK_DIV0_DIV0最大值
#define SYS_CLK_DIV0_DIV0_POS  0                                                     // SYS_CLK_DIV0_DIV0起始位
#define SYS_CLK_DIV0_DIV0_MASK (uint32_t)((uint32_t)0xFFFF << SYS_CLK_DIV0_DIV0_POS) // SYS_CLK_DIV0_DIV0位掩码
#define SYS_CLK_DIV0_DIV0(x)   (uint32_t)(((x) & 0xFFFF) << SYS_CLK_DIV0_DIV0_POS)   // [15:0] I2C工作时钟=MCLK/(CLK_DIV0+1)。其中MCLK由SYS_CLK_CFG分频系数决定

/* SYS_CLK_DIV2 外设时钟分频寄存器2 */
#define SYS_CLK_DIV2_DIV2_MAX  ((uint32_t)0xFFFF)                                    // SYS_CLK_DIV2_DIV2最大值
#define SYS_CLK_DIV2_DIV2_POS  0                                                     // SYS_CLK_DIV2_DIV2起始位
#define SYS_CLK_DIV2_DIV2_MASK (uint32_t)((uint32_t)0xFFFF << SYS_CLK_DIV2_DIV2_POS) // SYS_CLK_DIV2_DIV2位掩码
#define SYS_CLK_DIV2_DIV2(x)   (uint32_t)(((x) & 0xFFFF) << SYS_CLK_DIV2_DIV2_POS)   // [15:0] UART工作时钟=MCLK/(CLK_DIV2+1) UART0/UART1共享此分频配置，波特率根据UART波特率寄存器进一步分频，其中MCLK由SYS_CLK_CFG分频系数决定

/* SYS_CLK_FEN 外设时钟门控寄存器 */
#define SYS_CLK_FEN_SPI_CKL_EN_BIT    BIT8 // [8] SPI时钟门控，1:使能时钟；0:禁用时钟
#define SYS_CLK_FEN_CAN_CLK_EN_BIT    BIT7 // [7] CAN时钟门控，1:使能时钟；0:禁用时钟
#define SYS_CLK_FEN_DSP_CLK_EN_BIT    BIT6 // [6] DSP时钟门控，1:使能时钟；0:禁用时钟
#define SYS_CLK_FEN_UART1_CLK_EN_BIT  BIT5 // [5] UART1时钟门控，1:使能时钟；0:禁用时钟
#define SYS_CLK_FEN_UART0_CLK_EN_BIT  BIT4 // [4] UART0时钟门控，1:使能时钟；0:禁用时钟
#define SYS_CLK_FEN_MCPWM_CLK_EN_BIT  BIT3 // [3] MCPWM时钟门控，1:使能时钟；0:禁用时钟
#define SYS_CLK_FEN_UTIMER_CLK_EN_BIT BIT2 // [2] UTIMER时钟门控，1:使能时钟；0:禁用时钟
#define SYS_CLK_FEN_HALL_CLK_EN_BIT   BIT1 // [1] HALL时钟门控，1:使能时钟；0:禁用时钟
#define SYS_CLK_FEN_I2C_CLK_EN_BIT    BIT0 // [0] I2C时钟门控，1:使能时钟；0:禁用时钟

/* SYS_CLK_SLP 休眠寄存器 */
#define SYS_CLK_SLP_PSW_MAX  ((uint32_t)0xFFFF)                                  // SYS_CLK_SLP_PSW最大值
#define SYS_CLK_SLP_PSW_POS  0                                                   // SYS_CLK_SLP_PSW起始位
#define SYS_CLK_SLP_PSW_MASK (uint32_t)((uint32_t)0xFFFF << SYS_CLK_SLP_PSW_POS) // SYS_CLK_SLP_PSW位掩码
#define SYS_CLK_SLP_PSW(x)   (uint32_t)(((x) & 0xFFFF) << SYS_CLK_SLP_PSW_POS)   // [15:0] 写入密码0xDEAD，系统关闭高速时钟，进入休眠状态

/* SYS_TRIM 校正模式寄存器 */
#define SYS_TRIM_TRIM_BIT BIT0 // [0] 芯片复位后，进入TRIM模式 TRIM结束后，通过软复位退出TRIM模式

/* SYS_SFT_RST 软复位寄存器 */
#define SYS_SFT_RST_SPI_SFT_RST_BIT    BIT8 // [8] SPI软复位，写1复位，再写0释放
#define SYS_SFT_RST_CAN_SFT_RST_BIT    BIT7 // [7] CAN软复位，写1复位，再写0释放
#define SYS_SFT_RST_DSP_SFT_RST_BIT    BIT6 // [6] DSP软复位，写1复位，再写0释放
#define SYS_SFT_RST_UART1_SFT_RST_BIT  BIT5 // [5] UART1软复位，写1复位，再写0释放
#define SYS_SFT_RST_UART0_SFT_RST_BIT  BIT4 // [4] UART0软复位，写1复位，再写0释放
#define SYS_SFT_RST_MCPWM_SFT_RST_BIT  BIT3 // [3] MCPWM软复位，写1复位，再写0释放
#define SYS_SFT_RST_UTIMER_SFT_RST_BIT BIT2 // [2] UTIMER软复位，写1复位，再写0释放
#define SYS_SFT_RST_HALL_SFT_RST_BIT   BIT1 // [1] HALL软复位，写1复位，再写0释放
#define SYS_SFT_RST_I2C_SFT_RST_BIT    BIT0 // [0] I2C软复位，写1复位，再写0释放

/* SYS_WR_PROTECT 写保护寄存器 */
#define SYS_WR_PROTECT_PSW_MAX  ((uint32_t)0xFFFF)                                     // SYS_WR_PROTECT_PSW最大值
#define SYS_WR_PROTECT_PSW_POS  0                                                      // SYS_WR_PROTECT_PSW起始位
#define SYS_WR_PROTECT_PSW_MASK (uint32_t)((uint32_t)0xFFFF << SYS_WR_PROTECT_PSW_POS) // SYS_WR_PROTECT_PSW位掩码
#define SYS_WR_PROTECT_PSW(x)   (uint32_t)(((x) & 0xFFFF) << SYS_WR_PROTECT_PSW_POS)   // [15:0] 除SYS_AFE_REG3、SYS_AFE_DAC、SYS_AFE_DAC_AMC、SYS_AFE_DAC_DC外，其他系统寄存器受写保护，写入前需先写入密码解除写保护 写入0x7A83，使能系统寄存器写操作 写入0xCAFE，使能看门狗WDT_CLR寄存器写操作 写入其它值，禁止寄存器写操作

/* SYS_AFE_DAC_AMC DAC增益校正寄存器 */
#define SYS_AFE_DAC_AMC_DAC_AMC_MAX  ((uint32_t)0x3FF)                                          // SYS_AFE_DAC_AMC_DAC_AMC最大值
#define SYS_AFE_DAC_AMC_DAC_AMC_POS  0                                                          // SYS_AFE_DAC_AMC_DAC_AMC起始位
#define SYS_AFE_DAC_AMC_DAC_AMC_MASK (uint32_t)((uint32_t)0x3FF << SYS_AFE_DAC_AMC_DAC_AMC_POS) // SYS_AFE_DAC_AMC_DAC_AMC位掩码
#define SYS_AFE_DAC_AMC_DAC_AMC(x)   (uint32_t)(((x) & 0x3FF) << SYS_AFE_DAC_AMC_DAC_AMC_POS)   // [9:0] DAC增益校正值，10bit无符号定点数，B[9]为整数部分，B[8:0]为小数部分

/* SYS_AFE_DAC_DC DAC直流偏置寄存器 */
#define SYS_AFE_DAC_DC_DAC_DC_MAX  ((uint32_t)0xFF)                                        // SYS_AFE_DAC_DC_DAC_DC最大值
#define SYS_AFE_DAC_DC_DAC_DC_POS  0                                                       // SYS_AFE_DAC_DC_DAC_DC起始位
#define SYS_AFE_DAC_DC_DAC_DC_MASK (uint32_t)((uint32_t)0xFF << SYS_AFE_DAC_DC_DAC_DC_POS) // SYS_AFE_DAC_DC_DAC_DC位掩码
#define SYS_AFE_DAC_DC_DAC_DC(x)   (uint32_t)(((x) & 0xFF) << SYS_AFE_DAC_DC_DAC_DC_POS)   // [7:0] DAC直流偏置，8bit有符号数，B[7]为符号位

/* FLASH在线升级(IAP) */

/* FLASH_CFG 配置寄存器（推荐先读回，按或/与方式修改） */
#define FLASH_CFG_ERS_EN_BIT   BIT31                                           // [31] FLASH擦除使能。默认为0。 0：关闭擦除 1：开启擦除
#define FLASH_CFG_PRG_EN_BIT   BIT27                                           // [27] FLASH编程使能。默认为0。 0：关闭编程 1：开启编程
#define FLASH_CFG_ADR_INC_BIT  BIT23                                           // [23] FLASH地址递增使能。默认为0。 0：关闭递增使能 1：开启递增使能 当执行FLASH连续读写访问时，可以开启此功能减少对地址的操作。
#define FLASH_CFG_PREF_BIT     BIT19                                           // [19] FLASH预取加速使能。默认为0。 0：关闭加速 1：开启加速
#define FLASH_CFG_ERS_TYPE_BIT BIT15                                           // [15] FLASH擦除类型选择。默认为0。 0：Sector 1：FULL
#define FLASH_CFG_REGION_BIT   BIT11                                           // [11] 访问FLASH区域选择。默认为0。 0：MAIN 1：NVR
#define FLASH_CFG_TBS_MAX      ((uint32_t)0x7F)                                // FLASH_CFG_TBS最大值
#define FLASH_CFG_TBS_POS      0                                               // FLASH_CFG_TBS起始位
#define FLASH_CFG_TBS_MASK     (uint32_t)((uint32_t)0x7F << FLASH_CFG_TBS_POS) // FLASH_CFG_TBS位掩码
#define FLASH_CFG_TBS(x)       (uint32_t)(((x) & 0x7F) << FLASH_CFG_TBS_POS)   // [6:0] 编程/擦除时间基数寄存器,默认值为0x60。只能配成如下几个值 0x60：96Mhz系统频率下，FLASH编程/擦除时间基数配置值。 0x2F：48Mhz系统频率下，FLASH编程/擦除时间基数配置值。 0x17：24Mhz系统频率下，FLASH编程/擦除时间基数配置值。 0x0B：12Mhz系统频率下，FLASH编程/擦除时间基数配置值。

/* FLASH_ADDR 地址寄存器 */
#define FLASH_ADDR_ADDR_MAX  ((uint32_t)0xFFFF)                                  // FLASH_ADDR_ADDR最大值
#define FLASH_ADDR_ADDR_POS  0                                                   // FLASH_ADDR_ADDR起始位
#define FLASH_ADDR_ADDR_MASK (uint32_t)((uint32_t)0xFFFF << FLASH_ADDR_ADDR_POS) // FLASH_ADDR_ADDR位掩码
#define FLASH_ADDR_ADDR(x)   (uint32_t)(((x) & 0xFFFF) << FLASH_ADDR_ADDR_POS)   // [15:0] 地址寄存器。读/写/擦除操作对应的地址寄存器。因按照WORD操作，最低两位会被FLASH控制器忽略。 执行擦除操作时，需要根据擦除类型，地址需要对齐。一个Sector是512-Byte。若执行Sector擦除，地址需要是512的整数倍（若带偏移，偏移量会被忽略）。全芯片擦除，不会参考这个寄存器的值

/* FLASH_WDATA 写数据寄存器 */
#define FLASH_WDATA_WDATA_MAX  ((uint32_t)0xFFFFFFFF)                                    // FLASH_WDATA_WDATA最大值
#define FLASH_WDATA_WDATA_POS  0                                                         // FLASH_WDATA_WDATA起始位
#define FLASH_WDATA_WDATA_MASK (uint32_t)((uint32_t)0xFFFFFFFF << FLASH_WDATA_WDATA_POS) // FLASH_WDATA_WDATA位掩码
#define FLASH_WDATA_WDATA(x)   (uint32_t)(((x) & 0xFFFFFFFF) << FLASH_WDATA_WDATA_POS)   // [31:0] 执行写入操作，写入FLASH的值

/* FLASH_RDATA 读数据寄存器 */
#define FLASH_RDATA_RDATA_MAX  ((uint32_t)0xFFFFFFFF)                                    // FLASH_RDATA_RDATA最大值
#define FLASH_RDATA_RDATA_POS  0                                                         // FLASH_RDATA_RDATA起始位
#define FLASH_RDATA_RDATA_MASK (uint32_t)((uint32_t)0xFFFFFFFF << FLASH_RDATA_RDATA_POS) // FLASH_RDATA_RDATA位掩码
#define FLASH_RDATA_RDATA(x)   (uint32_t)(((x) & 0xFFFFFFFF) << FLASH_RDATA_RDATA_POS)   // [31:0] 执行读取操作，读出FLASH的值

/* FLASH_ERASE 擦除控制寄存器 */
#define FLASH_ERASE_ERASE_MAX  ((uint32_t)0xFFFFFFFF)                                    // FLASH_ERASE_ERASE最大值
#define FLASH_ERASE_ERASE_POS  0                                                         // FLASH_ERASE_ERASE起始位
#define FLASH_ERASE_ERASE_MASK (uint32_t)((uint32_t)0xFFFFFFFF << FLASH_ERASE_ERASE_POS) // FLASH_ERASE_ERASE位掩码
#define FLASH_ERASE_ERASE(x)   (uint32_t)(((x) & 0xFFFFFFFF) << FLASH_ERASE_ERASE_POS)   // [31:0] 写入0x7654DCBA，触发擦除操作

/* FLASH_PROTECT 加密状态寄存器 */
#define FLASH_PROTECT_PROTECT_MAX  ((uint32_t)0xFFFFFFFF)                                        // FLASH_PROTECT_PROTECT最大值
#define FLASH_PROTECT_PROTECT_POS  0                                                             // FLASH_PROTECT_PROTECT起始位
#define FLASH_PROTECT_PROTECT_MASK (uint32_t)((uint32_t)0xFFFFFFFF << FLASH_PROTECT_PROTECT_POS) // FLASH_PROTECT_PROTECT位掩码
#define FLASH_PROTECT_PROTECT(x)   (uint32_t)(((x) & 0xFFFFFFFF) << FLASH_PROTECT_PROTECT_POS)   // [31:0] 读取该寄存器，更新加密/解密状态读取返回值无参考意义。

/* FLASH_READY 工作状态寄存器 */
#define FLASH_READY_READY_BIT BIT0 // [0] 1:FLASH处于闲状态；0:FLASH处于忙状态

/* DMA_CTRL DMA控制寄存器 */
#define DMA_CTRL_PRIORITY_BIT BIT1 // [1] 0:CPU优先级高；1:DMA优先级高，此版本必须设置CPU优先级高
#define DMA_CTRL_EN_BIT       BIT0 // [0] DMA使能

/* DMA_IF DMA中断标志寄存器 */
#define DMA_IF_CH3_EIF_BIT BIT7 // [7] 通道3错误中断标志
#define DMA_IF_CH2_EIF_BIT BIT6 // [6] 通道2错误中断标志
#define DMA_IF_CH1_EIF_BIT BIT5 // [5] 通道1错误中断标志
#define DMA_IF_CH0_EIF_BIT BIT4 // [4] 通道0错误中断标志
#define DMA_IF_CH3_FIF_BIT BIT3 // [3] 通道3完成中断标志
#define DMA_IF_CH2_FIF_BIT BIT2 // [2] 通道2完成中断标志
#define DMA_IF_CH1_FIF_BIT BIT1 // [1] 通道1完成中断标志
#define DMA_IF_CH0_FIF_BIT BIT0 // [0] 通道0完成中断标志

/* DMA_CCRx (where x = 0,1,2,3) */
#define DMA_CCRx_SW_TRIG_BIT BIT15                                            // [15] 软件触发，高有效\*2
#define DMA_CCRx_REQ_EN_MAX  ((uint32_t)0x7)                                  // DMA_CCRx_REQ_EN最大值
#define DMA_CCRx_REQ_EN_POS  12                                               // DMA_CCRx_REQ_EN起始位
#define DMA_CCRx_REQ_EN_MASK (uint32_t)((uint32_t)0x7 << DMA_CCRx_REQ_EN_POS) // DMA_CCRx_REQ_EN位掩码
#define DMA_CCRx_REQ_EN(x)   (uint32_t)(((x) & 0x7) << DMA_CCRx_REQ_EN_POS)   // [14:12] 通道x三个硬件DMA请求使能\*1，高有效
#define DMA_CCRx_MBTW_MAX    ((uint32_t)0x3)                                  // DMA_CCRx_MBTW最大值
#define DMA_CCRx_MBTW_POS    10                                               // DMA_CCRx_MBTW起始位
#define DMA_CCRx_MBTW_MASK   (uint32_t)((uint32_t)0x3 << DMA_CCRx_MBTW_POS)   // DMA_CCRx_MBTW位掩码
#define DMA_CCRx_MBTW(x)     (uint32_t)(((x) & 0x3) << DMA_CCRx_MBTW_POS)     // [11:10] 内存访问位宽，0:byte, 1:half-word, 2:word, 3:保留
#define DMA_CCRx_PBTW_MAX    ((uint32_t)0x3)                                  // DMA_CCRx_PBTW最大值
#define DMA_CCRx_PBTW_POS    8                                                // DMA_CCRx_PBTW起始位
#define DMA_CCRx_PBTW_MASK   (uint32_t)((uint32_t)0x3 << DMA_CCRx_PBTW_POS)   // DMA_CCRx_PBTW位掩码
#define DMA_CCRx_PBTW(x)     (uint32_t)(((x) & 0x3) << DMA_CCRx_PBTW_POS)     // [9:8] 外设访问位宽，0:byte, 1:half-word, 2:word, 3:保留
#define DMA_CCRx_MINC_BIT    BIT7                                             // [7] 内存地址第二轮是否在第一轮地址的基础上递增（轮内一定递增），高有效
#define DMA_CCRx_PINC_BIT    BIT6                                             // [6] 指示外设地址每轮内是否递增（外设地址第二轮一定重复第一轮地址），高有效
#define DMA_CCRx_CIRC_BIT    BIT5                                             // [5] 循环模式，高有效
#define DMA_CCRx_DIR_BIT     BIT4                                             // [4] 传输方向，0:外设至内存，1:内存至外设
#define DMA_CCRx_TEIE_BIT    BIT2                                             // [2] 错误中断使能，高有效
#define DMA_CCRx_TCIE_BIT    BIT1                                             // [1] 传输完成中断使能，高有效
#define DMA_CCRx_EN_BIT      BIT0                                             // [0] 通道x使能，高有效，在通道操作全部完成后由DMA清除此位

/* DMA_CTMSx (where x = 0,1,2,3) */
#define DMA_CTMSx_ROUND_MAX  ((uint32_t)0xFF)                                   // DMA_CTMSx_ROUND最大值
#define DMA_CTMSx_ROUND_POS  16                                                 // DMA_CTMSx_ROUND起始位
#define DMA_CTMSx_ROUND_MASK (uint32_t)((uint32_t)0xFF << DMA_CTMSx_ROUND_POS)  // DMA_CTMSx_ROUND位掩码
#define DMA_CTMSx_ROUND(x)   (uint32_t)(((x) & 0xFF) << DMA_CTMSx_ROUND_POS)    // [23:16] DMA通道x采样轮数
#define DMA_CTMSx_TIMES_MAX  ((uint32_t)0x1FF)                                  // DMA_CTMSx_TIMES最大值
#define DMA_CTMSx_TIMES_POS  0                                                  // DMA_CTMSx_TIMES起始位
#define DMA_CTMSx_TIMES_MASK (uint32_t)((uint32_t)0x1FF << DMA_CTMSx_TIMES_POS) // DMA_CTMSx_TIMES位掩码
#define DMA_CTMSx_TIMES(x)   (uint32_t)(((x) & 0x1FF) << DMA_CTMSx_TIMES_POS)   // [8:0] DMA通道x每轮数据搬运次数，0 ~ 512。此寄存器在该通道使能后变为只读。

/* DMA_CPARx (where x = 0,1,2,3) */
#define DMA_CPARx_PERI_ADDR_MAX  ((uint32_t)0x1FFFF)                                      // DMA_CPARx_PERI_ADDR最大值
#define DMA_CPARx_PERI_ADDR_POS  0                                                        // DMA_CPARx_PERI_ADDR起始位
#define DMA_CPARx_PERI_ADDR_MASK (uint32_t)((uint32_t)0x1FFFF << DMA_CPARx_PERI_ADDR_POS) // DMA_CPARx_PERI_ADDR位掩码
#define DMA_CPARx_PERI_ADDR(x)   (uint32_t)(((x) & 0x1FFFF) << DMA_CPARx_PERI_ADDR_POS)   // [16:0] DMA通道x外设地址

/* DMA_CMARx (where x = 0,1,2,3) */
#define DMA_CMARx_MEM_ADDR_MAX  ((uint32_t)0x1FFF)                                     // DMA_CMARx_MEM_ADDR最大值
#define DMA_CMARx_MEM_ADDR_POS  0                                                      // DMA_CMARx_MEM_ADDR起始位
#define DMA_CMARx_MEM_ADDR_MASK (uint32_t)((uint32_t)0x1FFF << DMA_CMARx_MEM_ADDR_POS) // DMA_CMARx_MEM_ADDR位掩码
#define DMA_CMARx_MEM_ADDR(x)   (uint32_t)(((x) & 0x1FFF) << DMA_CMARx_MEM_ADDR_POS)   // [12:0] DMA通道x内存地址

/* GPIOx_PIE */
#define GPIOx_PIE_PIE15_BIT BIT15 // [15] GPIO x[15]/ Px[15]输入使能
#define GPIOx_PIE_PIE14_BIT BIT14 // [14] GPIO x[14]/ Px[14]输入使能
#define GPIOx_PIE_PIE13_BIT BIT13 // [13] GPIO x[13]/ Px[13]输入使能
#define GPIOx_PIE_PIE12_BIT BIT12 // [12] GPIO x[12]/ Px[12]输入使能
#define GPIOx_PIE_PIE11_BIT BIT11 // [11] GPIO x[11]/ Px[11]输入使能
#define GPIOx_PIE_PIE10_BIT BIT10 // [10] GPIO x[10]/ Px[10]输入使能
#define GPIOx_PIE_PIE9_BIT  BIT9  // [9] GPIO x[9]/ Px[9]输入使能
#define GPIOx_PIE_PIE8_BIT  BIT8  // [8] GPIO x[8]/ Px[8]输入使能
#define GPIOx_PIE_PIE7_BIT  BIT7  // [7] GPIO x[7]/ Px[7]输入使能
#define GPIOx_PIE_PIE6_BIT  BIT6  // [6] GPIO x[6]/ Px[6]输入使能
#define GPIOx_PIE_PIE5_BIT  BIT5  // [5] GPIO x[5]/ Px[5]输入使能
#define GPIOx_PIE_PIE4_BIT  BIT4  // [4] GPIO x[4]/ Px[4]输入使能
#define GPIOx_PIE_PIE3_BIT  BIT3  // [3] GPIO x[3]/ Px[3]输入使能
#define GPIOx_PIE_PIE2_BIT  BIT2  // [2] GPIO x[2]/ Px[2]输入使能
#define GPIOx_PIE_PIE1_BIT  BIT1  // [1] GPIO x[1]/ Px[1]输入使能
#define GPIOx_PIE_PIE0_BIT  BIT0  // [0] GPIO x[0]/ Px[0]输入使能

/* GPIOx_POE */
#define GPIOx_POE_POE15_BIT BIT15 // [15] GPIO x[15]/ Px[15]输出使能
#define GPIOx_POE_POE14_BIT BIT14 // [14] GPIO x[14]/ Px[14]输出使能
#define GPIOx_POE_POE13_BIT BIT13 // [13] GPIO x[13]/ Px[13]输出使能
#define GPIOx_POE_POE12_BIT BIT12 // [12] GPIO x[12]/ Px[12]输出使能
#define GPIOx_POE_POE11_BIT BIT11 // [11] GPIO x[11]/ Px[11]输出使能
#define GPIOx_POE_POE10_BIT BIT10 // [10] GPIO x[10]/ Px[10]输出使能
#define GPIOx_POE_POE9_BIT  BIT9  // [9] GPIO x[9]/ Px[9]输出使能
#define GPIOx_POE_POE8_BIT  BIT8  // [8] GPIO x[8]/ Px[8]输出使能
#define GPIOx_POE_POE7_BIT  BIT7  // [7] GPIO x[7]/ Px[7]输出使能
#define GPIOx_POE_POE6_BIT  BIT6  // [6] GPIO x[6]/ Px[6]输出使能
#define GPIOx_POE_POE5_BIT  BIT5  // [5] GPIO x[5]/ Px[5]输出使能
#define GPIOx_POE_POE4_BIT  BIT4  // [4] GPIO x[4]/ Px[4]输出使能
#define GPIOx_POE_POE3_BIT  BIT3  // [3] GPIO x[3]/ Px[3]输出使能
#define GPIOx_POE_POE2_BIT  BIT2  // [2] GPIO x[2]/ Px[2]输出使能
#define GPIOx_POE_POE1_BIT  BIT1  // [1] GPIO x[1]/ Px[1]输出使能
#define GPIOx_POE_POE0_BIT  BIT0  // [0] GPIO x[0]/ Px[0]输出使能

/* GPIOx_PDI */
#define GPIOx_PDI_PDI_MAX  ((uint32_t)0xFFFF)                                // GPIOx_PDI_PDI最大值
#define GPIOx_PDI_PDI_POS  0                                                 // GPIOx_PDI_PDI起始位
#define GPIOx_PDI_PDI_MASK (uint32_t)((uint32_t)0xFFFF << GPIOx_PDI_PDI_POS) // GPIOx_PDI_PDI位掩码
#define GPIOx_PDI_PDI(x)   (uint32_t)(((x) & 0xFFFF) << GPIOx_PDI_PDI_POS)   // [15:0] GPIO x输入数据

/* GPIOx_PDO */
#define GPIOx_PDO_PDO_MAX  ((uint32_t)0xFFFF)                                // GPIOx_PDO_PDO最大值
#define GPIOx_PDO_PDO_POS  0                                                 // GPIOx_PDO_PDO起始位
#define GPIOx_PDO_PDO_MASK (uint32_t)((uint32_t)0xFFFF << GPIOx_PDO_PDO_POS) // GPIOx_PDO_PDO位掩码
#define GPIOx_PDO_PDO(x)   (uint32_t)(((x) & 0xFFFF) << GPIOx_PDO_PDO_POS)   // [15:0] GPIO x输出数据

/* GPIOx_PUE */
#define GPIOx_PUE_PUE15_BIT BIT15 // [15] GPIO x[15]/ Px[15]上拉使能
#define GPIOx_PUE_PUE14_BIT BIT14 // [14] GPIO x[14]/ Px[14]上拉使能
#define GPIOx_PUE_PUE13_BIT BIT13 // [13] GPIO x[13]/ Px[13]上拉使能
#define GPIOx_PUE_PUE12_BIT BIT12 // [12] GPIO x[12]/ Px[12]上拉使能
#define GPIOx_PUE_PUE11_BIT BIT11 // [11] GPIO x[11]/ Px[11]上拉使能
#define GPIOx_PUE_PUE10_BIT BIT10 // [10] GPIO x[10]/ Px[10]上拉使能
#define GPIOx_PUE_PUE9_BIT  BIT9  // [9] GPIO x[9]/ Px[9]上拉使能
#define GPIOx_PUE_PUE8_BIT  BIT8  // [8] GPIO x[8]/ Px[8]上拉使能
#define GPIOx_PUE_PUE7_BIT  BIT7  // [7] GPIO x[7]/ Px[7]上拉使能
#define GPIOx_PUE_PUE6_BIT  BIT6  // [6] GPIO x[6]/ Px[6]上拉使能
#define GPIOx_PUE_PUE5_BIT  BIT5  // [5] GPIO x[5]/ Px[5]上拉使能
#define GPIOx_PUE_PUE4_BIT  BIT4  // [4] GPIO x[4]/ Px[4]上拉使能
#define GPIOx_PUE_PUE3_BIT  BIT3  // [3] GPIO x[3]/ Px[3]上拉使能
#define GPIOx_PUE_PUE2_BIT  BIT2  // [2] GPIO x[2]/ Px[2]上拉使能
#define GPIOx_PUE_PUE1_BIT  BIT1  // [1] GPIO x[1]/ Px[1]上拉使能
#define GPIOx_PUE_PUE0_BIT  BIT0  // [0] GPIO x[0]/ Px[0]上拉使能

/* GPIOx_PODE */
#define GPIOx_PODE_PODE15_BIT BIT15 // [15] GPIO x[15]/ Px[15]开漏使能
#define GPIOx_PODE_PODE14_BIT BIT14 // [14] GPIO x[14]/ Px[14]开漏使能
#define GPIOx_PODE_PODE13_BIT BIT13 // [13] GPIO x[13]/ Px[13]开漏使能
#define GPIOx_PODE_PODE12_BIT BIT12 // [12] GPIO x[12]/ Px[12]开漏使能
#define GPIOx_PODE_PODE11_BIT BIT11 // [11] GPIO x[11]/ Px[11]开漏使能
#define GPIOx_PODE_PODE10_BIT BIT10 // [10] GPIO x[10]/ Px[10]开漏使能
#define GPIOx_PODE_PODE9_BIT  BIT9  // [9] GPIO x[9]/ Px[9]开漏使能
#define GPIOx_PODE_PODE8_BIT  BIT8  // [8] GPIO x[8]/ Px[8]开漏使能
#define GPIOx_PODE_PODE7_BIT  BIT7  // [7] GPIO x[7]/ Px[7]开漏使能
#define GPIOx_PODE_PODE6_BIT  BIT6  // [6] GPIO x[6]/ Px[6]开漏使能
#define GPIOx_PODE_PODE5_BIT  BIT5  // [5] GPIO x[5]/ Px[5]开漏使能
#define GPIOx_PODE_PODE4_BIT  BIT4  // [4] GPIO x[4]/ Px[4]开漏使能
#define GPIOx_PODE_PODE3_BIT  BIT3  // [3] GPIO x[3]/ Px[3]开漏使能
#define GPIOx_PODE_PODE2_BIT  BIT2  // [2] GPIO x[2]/ Px[2]开漏使能
#define GPIOx_PODE_PODE1_BIT  BIT1  // [1] GPIO x[1]/ Px[1]开漏使能
#define GPIOx_PODE_PODE0_BIT  BIT0  // [0] GPIO x[0]/ Px[0]开漏使能

/* GPIOx_LCKR */
#define GPIOx_LCKR_PLCKR15_BIT BIT15 // [15] GPIO x[15]/ Px[15]配置锁定
#define GPIOx_LCKR_PLCKR14_BIT BIT14 // [14] GPIO x[14]/ Px[14]配置锁定
#define GPIOx_LCKR_PLCKR13_BIT BIT13 // [13] GPIO x[13]/ Px[13]配置锁定
#define GPIOx_LCKR_PLCKR12_BIT BIT12 // [12] GPIO x[12]/ Px[12]配置锁定
#define GPIOx_LCKR_PLCKR11_BIT BIT11 // [11] GPIO x[11]/ Px[11]配置锁定
#define GPIOx_LCKR_PLCKR10_BIT BIT10 // [10] GPIO x[10]/ Px[10]配置锁定
#define GPIOx_LCKR_PLCKR9_BIT  BIT9  // [9] GPIO x[9]/ Px[9]配置锁定
#define GPIOx_LCKR_PLCKR8_BIT  BIT8  // [8] GPIO x[8]/ Px[8]配置锁定
#define GPIOx_LCKR_PLCKR7_BIT  BIT7  // [7] GPIO x[7]/ Px[7]配置锁定
#define GPIOx_LCKR_PLCKR6_BIT  BIT6  // [6] GPIO x[6]/ Px[6]配置锁定
#define GPIOx_LCKR_PLCKR5_BIT  BIT5  // [5] GPIO x[5]/ Px[5]配置锁定
#define GPIOx_LCKR_PLCKR4_BIT  BIT4  // [4] GPIO x[4]/ Px[4]配置锁定
#define GPIOx_LCKR_PLCKR3_BIT  BIT3  // [3] GPIO x[3]/ Px[3]配置锁定
#define GPIOx_LCKR_PLCKR2_BIT  BIT2  // [2] GPIO x[2]/ Px[2]配置锁定
#define GPIOx_LCKR_PLCKR1_BIT  BIT1  // [1] GPIO x[1]/ Px[1]配置锁定
#define GPIOx_LCKR_PLCKR0_BIT  BIT0  // [0] GPIO x[0]/ Px[0]配置锁定

/* GPIOx_F3210 */
#define GPIOx_F3210_F3_MAX  ((uint32_t)0xF)                                 // GPIOx_F3210_F3最大值
#define GPIOx_F3210_F3_POS  12                                              // GPIOx_F3210_F3起始位
#define GPIOx_F3210_F3_MASK (uint32_t)((uint32_t)0xF << GPIOx_F3210_F3_POS) // GPIOx_F3210_F3位掩码
#define GPIOx_F3210_F3(x)   (uint32_t)(((x) & 0xF) << GPIOx_F3210_F3_POS)   // [15:12] GPIO x[3]/ Px[3]功能选择
#define GPIOx_F3210_F2_MAX  ((uint32_t)0xF)                                 // GPIOx_F3210_F2最大值
#define GPIOx_F3210_F2_POS  8                                               // GPIOx_F3210_F2起始位
#define GPIOx_F3210_F2_MASK (uint32_t)((uint32_t)0xF << GPIOx_F3210_F2_POS) // GPIOx_F3210_F2位掩码
#define GPIOx_F3210_F2(x)   (uint32_t)(((x) & 0xF) << GPIOx_F3210_F2_POS)   // [11:8] GPIO x[2]/ Px[2]功能选择
#define GPIOx_F3210_F1_MAX  ((uint32_t)0xF)                                 // GPIOx_F3210_F1最大值
#define GPIOx_F3210_F1_POS  4                                               // GPIOx_F3210_F1起始位
#define GPIOx_F3210_F1_MASK (uint32_t)((uint32_t)0xF << GPIOx_F3210_F1_POS) // GPIOx_F3210_F1位掩码
#define GPIOx_F3210_F1(x)   (uint32_t)(((x) & 0xF) << GPIOx_F3210_F1_POS)   // [7:4] GPIO x[1]/ Px[1]功能选择
#define GPIOx_F3210_F0_MAX  ((uint32_t)0xF)                                 // GPIOx_F3210_F0最大值
#define GPIOx_F3210_F0_POS  0                                               // GPIOx_F3210_F0起始位
#define GPIOx_F3210_F0_MASK (uint32_t)((uint32_t)0xF << GPIOx_F3210_F0_POS) // GPIOx_F3210_F0位掩码
#define GPIOx_F3210_F0(x)   (uint32_t)(((x) & 0xF) << GPIOx_F3210_F0_POS)   // [3:0] GPIO x[0]/ Px[0]功能选择

/* GPIOx_F7654 */
#define GPIOx_F7654_F7_MAX  ((uint32_t)0xF)                                 // GPIOx_F7654_F7最大值
#define GPIOx_F7654_F7_POS  12                                              // GPIOx_F7654_F7起始位
#define GPIOx_F7654_F7_MASK (uint32_t)((uint32_t)0xF << GPIOx_F7654_F7_POS) // GPIOx_F7654_F7位掩码
#define GPIOx_F7654_F7(x)   (uint32_t)(((x) & 0xF) << GPIOx_F7654_F7_POS)   // [15:12] GPIO x[7]/ Px[7]功能选择
#define GPIOx_F7654_F6_MAX  ((uint32_t)0xF)                                 // GPIOx_F7654_F6最大值
#define GPIOx_F7654_F6_POS  8                                               // GPIOx_F7654_F6起始位
#define GPIOx_F7654_F6_MASK (uint32_t)((uint32_t)0xF << GPIOx_F7654_F6_POS) // GPIOx_F7654_F6位掩码
#define GPIOx_F7654_F6(x)   (uint32_t)(((x) & 0xF) << GPIOx_F7654_F6_POS)   // [11:8] GPIO x[6]/ Px[6]功能选择
#define GPIOx_F7654_F5_MAX  ((uint32_t)0xF)                                 // GPIOx_F7654_F5最大值
#define GPIOx_F7654_F5_POS  4                                               // GPIOx_F7654_F5起始位
#define GPIOx_F7654_F5_MASK (uint32_t)((uint32_t)0xF << GPIOx_F7654_F5_POS) // GPIOx_F7654_F5位掩码
#define GPIOx_F7654_F5(x)   (uint32_t)(((x) & 0xF) << GPIOx_F7654_F5_POS)   // [7:4] GPIO x[5]/ Px[5]功能选择
#define GPIOx_F7654_F4_MAX  ((uint32_t)0xF)                                 // GPIOx_F7654_F4最大值
#define GPIOx_F7654_F4_POS  0                                               // GPIOx_F7654_F4起始位
#define GPIOx_F7654_F4_MASK (uint32_t)((uint32_t)0xF << GPIOx_F7654_F4_POS) // GPIOx_F7654_F4位掩码
#define GPIOx_F7654_F4(x)   (uint32_t)(((x) & 0xF) << GPIOx_F7654_F4_POS)   // [3:0] GPIO x[4]/ Px[4]功能选择

/* GPIOx_FBA98 */
#define GPIOx_FBA98_F11_MAX  ((uint32_t)0xF)                                  // GPIOx_FBA98_F11最大值
#define GPIOx_FBA98_F11_POS  12                                               // GPIOx_FBA98_F11起始位
#define GPIOx_FBA98_F11_MASK (uint32_t)((uint32_t)0xF << GPIOx_FBA98_F11_POS) // GPIOx_FBA98_F11位掩码
#define GPIOx_FBA98_F11(x)   (uint32_t)(((x) & 0xF) << GPIOx_FBA98_F11_POS)   // [15:12] GPIO x[11]/ Px[11]功能选择
#define GPIOx_FBA98_F10_MAX  ((uint32_t)0xF)                                  // GPIOx_FBA98_F10最大值
#define GPIOx_FBA98_F10_POS  8                                                // GPIOx_FBA98_F10起始位
#define GPIOx_FBA98_F10_MASK (uint32_t)((uint32_t)0xF << GPIOx_FBA98_F10_POS) // GPIOx_FBA98_F10位掩码
#define GPIOx_FBA98_F10(x)   (uint32_t)(((x) & 0xF) << GPIOx_FBA98_F10_POS)   // [11:8] GPIO x[10]/ Px[10]功能选择
#define GPIOx_FBA98_F9_MAX   ((uint32_t)0xF)                                  // GPIOx_FBA98_F9最大值
#define GPIOx_FBA98_F9_POS   4                                                // GPIOx_FBA98_F9起始位
#define GPIOx_FBA98_F9_MASK  (uint32_t)((uint32_t)0xF << GPIOx_FBA98_F9_POS)  // GPIOx_FBA98_F9位掩码
#define GPIOx_FBA98_F9(x)    (uint32_t)(((x) & 0xF) << GPIOx_FBA98_F9_POS)    // [7:4] GPIO x[9]/ Px[9]功能选择
#define GPIOx_FBA98_F8_MAX   ((uint32_t)0xF)                                  // GPIOx_FBA98_F8最大值
#define GPIOx_FBA98_F8_POS   0                                                // GPIOx_FBA98_F8起始位
#define GPIOx_FBA98_F8_MASK  (uint32_t)((uint32_t)0xF << GPIOx_FBA98_F8_POS)  // GPIOx_FBA98_F8位掩码
#define GPIOx_FBA98_F8(x)    (uint32_t)(((x) & 0xF) << GPIOx_FBA98_F8_POS)    // [3:0] GPIO x[8]/ Px[8]功能选择

/* GPIOx_FFEDC */
#define GPIOx_FFEDC_F15_MAX  ((uint32_t)0xF)                                  // GPIOx_FFEDC_F15最大值
#define GPIOx_FFEDC_F15_POS  12                                               // GPIOx_FFEDC_F15起始位
#define GPIOx_FFEDC_F15_MASK (uint32_t)((uint32_t)0xF << GPIOx_FFEDC_F15_POS) // GPIOx_FFEDC_F15位掩码
#define GPIOx_FFEDC_F15(x)   (uint32_t)(((x) & 0xF) << GPIOx_FFEDC_F15_POS)   // [15:12] GPIO x[15]/ Px[15]功能选择
#define GPIOx_FFEDC_F14_MAX  ((uint32_t)0xF)                                  // GPIOx_FFEDC_F14最大值
#define GPIOx_FFEDC_F14_POS  8                                                // GPIOx_FFEDC_F14起始位
#define GPIOx_FFEDC_F14_MASK (uint32_t)((uint32_t)0xF << GPIOx_FFEDC_F14_POS) // GPIOx_FFEDC_F14位掩码
#define GPIOx_FFEDC_F14(x)   (uint32_t)(((x) & 0xF) << GPIOx_FFEDC_F14_POS)   // [11:8] GPIO x[14]/ Px[14]功能选择
#define GPIOx_FFEDC_F13_MAX  ((uint32_t)0xF)                                  // GPIOx_FFEDC_F13最大值
#define GPIOx_FFEDC_F13_POS  4                                                // GPIOx_FFEDC_F13起始位
#define GPIOx_FFEDC_F13_MASK (uint32_t)((uint32_t)0xF << GPIOx_FFEDC_F13_POS) // GPIOx_FFEDC_F13位掩码
#define GPIOx_FFEDC_F13(x)   (uint32_t)(((x) & 0xF) << GPIOx_FFEDC_F13_POS)   // [7:4] GPIO x[13]/ Px[13]功能选择
#define GPIOx_FFEDC_F12_MAX  ((uint32_t)0xF)                                  // GPIOx_FFEDC_F12最大值
#define GPIOx_FFEDC_F12_POS  0                                                // GPIOx_FFEDC_F12起始位
#define GPIOx_FFEDC_F12_MASK (uint32_t)((uint32_t)0xF << GPIOx_FFEDC_F12_POS) // GPIOx_FFEDC_F12位掩码
#define GPIOx_FFEDC_F12(x)   (uint32_t)(((x) & 0xF) << GPIOx_FFEDC_F12_POS)   // [3:0] GPIO x[12]/ Px[12]功能选择

/* EXTI_CR0 */
#define EXTI_CR0_T7_MAX  ((uint32_t)0x3)                              // EXTI_CR0_T7最大值
#define EXTI_CR0_T7_POS  14                                           // EXTI_CR0_T7起始位
#define EXTI_CR0_T7_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR0_T7_POS) // EXTI_CR0_T7位掩码
#define EXTI_CR0_T7(x)   (uint32_t)(((x) & 0x3) << EXTI_CR0_T7_POS)   // [15:14] GPIO 0[7]/ P0[7]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR0_T6_MAX  ((uint32_t)0x3)                              // EXTI_CR0_T6最大值
#define EXTI_CR0_T6_POS  12                                           // EXTI_CR0_T6起始位
#define EXTI_CR0_T6_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR0_T6_POS) // EXTI_CR0_T6位掩码
#define EXTI_CR0_T6(x)   (uint32_t)(((x) & 0x3) << EXTI_CR0_T6_POS)   // [13:12] GPIO 0[6]/ P0[6]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR0_T5_MAX  ((uint32_t)0x3)                              // EXTI_CR0_T5最大值
#define EXTI_CR0_T5_POS  10                                           // EXTI_CR0_T5起始位
#define EXTI_CR0_T5_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR0_T5_POS) // EXTI_CR0_T5位掩码
#define EXTI_CR0_T5(x)   (uint32_t)(((x) & 0x3) << EXTI_CR0_T5_POS)   // [11:10] GPIO 0[5]/ P0[5]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR0_T4_MAX  ((uint32_t)0x3)                              // EXTI_CR0_T4最大值
#define EXTI_CR0_T4_POS  8                                            // EXTI_CR0_T4起始位
#define EXTI_CR0_T4_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR0_T4_POS) // EXTI_CR0_T4位掩码
#define EXTI_CR0_T4(x)   (uint32_t)(((x) & 0x3) << EXTI_CR0_T4_POS)   // [9:8] GPIO 0[4]/ P0[4]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR0_T3_MAX  ((uint32_t)0x3)                              // EXTI_CR0_T3最大值
#define EXTI_CR0_T3_POS  6                                            // EXTI_CR0_T3起始位
#define EXTI_CR0_T3_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR0_T3_POS) // EXTI_CR0_T3位掩码
#define EXTI_CR0_T3(x)   (uint32_t)(((x) & 0x3) << EXTI_CR0_T3_POS)   // [7:6] GPIO 0[3]/ P0[3]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR0_T2_MAX  ((uint32_t)0x3)                              // EXTI_CR0_T2最大值
#define EXTI_CR0_T2_POS  4                                            // EXTI_CR0_T2起始位
#define EXTI_CR0_T2_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR0_T2_POS) // EXTI_CR0_T2位掩码
#define EXTI_CR0_T2(x)   (uint32_t)(((x) & 0x3) << EXTI_CR0_T2_POS)   // [5:4] GPIO 0[2]/ P0[2]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR0_T1_MAX  ((uint32_t)0x3)                              // EXTI_CR0_T1最大值
#define EXTI_CR0_T1_POS  2                                            // EXTI_CR0_T1起始位
#define EXTI_CR0_T1_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR0_T1_POS) // EXTI_CR0_T1位掩码
#define EXTI_CR0_T1(x)   (uint32_t)(((x) & 0x3) << EXTI_CR0_T1_POS)   // [3:2] GPIO 0[1]/ P0[1]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR0_T0_MAX  ((uint32_t)0x3)                              // EXTI_CR0_T0最大值
#define EXTI_CR0_T0_POS  0                                            // EXTI_CR0_T0起始位
#define EXTI_CR0_T0_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR0_T0_POS) // EXTI_CR0_T0位掩码
#define EXTI_CR0_T0(x)   (uint32_t)(((x) & 0x3) << EXTI_CR0_T0_POS)   // [1:0] GPIO 0[0]/ P0[0]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发

/* EXTI_CR1 */
#define EXTI_CR1_T15_MAX  ((uint32_t)0x3)                               // EXTI_CR1_T15最大值
#define EXTI_CR1_T15_POS  14                                            // EXTI_CR1_T15起始位
#define EXTI_CR1_T15_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR1_T15_POS) // EXTI_CR1_T15位掩码
#define EXTI_CR1_T15(x)   (uint32_t)(((x) & 0x3) << EXTI_CR1_T15_POS)   // [15:14] GPIO 0[15]/P0[15]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR1_T14_MAX  ((uint32_t)0x3)                               // EXTI_CR1_T14最大值
#define EXTI_CR1_T14_POS  12                                            // EXTI_CR1_T14起始位
#define EXTI_CR1_T14_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR1_T14_POS) // EXTI_CR1_T14位掩码
#define EXTI_CR1_T14(x)   (uint32_t)(((x) & 0x3) << EXTI_CR1_T14_POS)   // [13:12] GPIO 0[14]/P0[14]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR1_T13_MAX  ((uint32_t)0x3)                               // EXTI_CR1_T13最大值
#define EXTI_CR1_T13_POS  10                                            // EXTI_CR1_T13起始位
#define EXTI_CR1_T13_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR1_T13_POS) // EXTI_CR1_T13位掩码
#define EXTI_CR1_T13(x)   (uint32_t)(((x) & 0x3) << EXTI_CR1_T13_POS)   // [11:10] GPIO 0[13]/P0[13]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR1_T12_MAX  ((uint32_t)0x3)                               // EXTI_CR1_T12最大值
#define EXTI_CR1_T12_POS  8                                             // EXTI_CR1_T12起始位
#define EXTI_CR1_T12_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR1_T12_POS) // EXTI_CR1_T12位掩码
#define EXTI_CR1_T12(x)   (uint32_t)(((x) & 0x3) << EXTI_CR1_T12_POS)   // [9:8] GPIO 0[12]/P0[12]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR1_T11_MAX  ((uint32_t)0x3)                               // EXTI_CR1_T11最大值
#define EXTI_CR1_T11_POS  6                                             // EXTI_CR1_T11起始位
#define EXTI_CR1_T11_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR1_T11_POS) // EXTI_CR1_T11位掩码
#define EXTI_CR1_T11(x)   (uint32_t)(((x) & 0x3) << EXTI_CR1_T11_POS)   // [7:6] GPIO 0[11]/P0[11]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR1_T10_MAX  ((uint32_t)0x3)                               // EXTI_CR1_T10最大值
#define EXTI_CR1_T10_POS  4                                             // EXTI_CR1_T10起始位
#define EXTI_CR1_T10_MASK (uint32_t)((uint32_t)0x3 << EXTI_CR1_T10_POS) // EXTI_CR1_T10位掩码
#define EXTI_CR1_T10(x)   (uint32_t)(((x) & 0x3) << EXTI_CR1_T10_POS)   // [5:4] GPIO 0[10]/P0[10]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR1_T9_MAX   ((uint32_t)0x3)                               // EXTI_CR1_T9最大值
#define EXTI_CR1_T9_POS   2                                             // EXTI_CR1_T9起始位
#define EXTI_CR1_T9_MASK  (uint32_t)((uint32_t)0x3 << EXTI_CR1_T9_POS)  // EXTI_CR1_T9位掩码
#define EXTI_CR1_T9(x)    (uint32_t)(((x) & 0x3) << EXTI_CR1_T9_POS)    // [3:2] GPIO 0[9]/P0[9]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发
#define EXTI_CR1_T8_MAX   ((uint32_t)0x3)                               // EXTI_CR1_T8最大值
#define EXTI_CR1_T8_POS   0                                             // EXTI_CR1_T8起始位
#define EXTI_CR1_T8_MASK  (uint32_t)((uint32_t)0x3 << EXTI_CR1_T8_POS)  // EXTI_CR1_T8位掩码
#define EXTI_CR1_T8(x)    (uint32_t)(((x) & 0x3) << EXTI_CR1_T8_POS)    // [1:0] GPIO 0[8]/P0[8]外部中断触发类型选择 00：不触发 01：下降沿触发 10：上升沿触发 11：上升沿、下降沿均触发

/* EXTI_IF */
#define EXTI_IF_IF15_BIT BIT15 // [15] GPIO 0[15]/ P0[15]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF14_BIT BIT14 // [14] GPIO 0[14]/ P0[14]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF13_BIT BIT13 // [13] GPIO 0[13]/ P0[13]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF12_BIT BIT12 // [12] GPIO 0[12]/ P0[12]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF11_BIT BIT11 // [11] GPIO 0[11]/ P0[11]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF10_BIT BIT10 // [10] GPIO 0[10]/ P0[10]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF9_BIT  BIT9  // [9] GPIO 0[9]/ P0[9]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF8_BIT  BIT8  // [8] GPIO 0[8]/ P0[8]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF7_BIT  BIT7  // [7] GPIO 0[7]/ P0[7]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF6_BIT  BIT6  // [6] GPIO 0[6]/ P0[6]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF5_BIT  BIT5  // [5] GPIO 0[5]/ P0[5]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF4_BIT  BIT4  // [4] GPIO 0[4]/ P0[4]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF3_BIT  BIT3  // [3] GPIO 0[3]/ P0[3]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF2_BIT  BIT2  // [2] GPIO 0[2]/ P0[2]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF1_BIT  BIT1  // [1] GPIO 0[1]/ P0[1]外部中断标志 中断标志高有效，写1清零
#define EXTI_IF_IF0_BIT  BIT0  // [0] GPIO 0[0]/ P0[0]外部中断标志 中断标志高有效，写1清零

/* LCKR_PRT */
#define LCKR_PRT_PRT_MAX  ((uint32_t)0xFFFF)                               // LCKR_PRT_PRT最大值
#define LCKR_PRT_PRT_POS  0                                                // LCKR_PRT_PRT起始位
#define LCKR_PRT_PRT_MASK (uint32_t)((uint32_t)0xFFFF << LCKR_PRT_PRT_POS) // LCKR_PRT_PRT位掩码
#define LCKR_PRT_PRT(x)   (uint32_t)(((x) & 0xFFFF) << LCKR_PRT_PRT_POS)   // [15:0] 配置锁定写保护；写入0x5AC4关闭写保护，然后才能修改GPIO_LCKR；写入任意其他数据开启写保护；B[0]状态指示当前写保护与否，高电平表示处于写保护，低电平表示处于非写保护。

/* WAKE_POL */
#define WAKE_POL_GPIO1_1_POL_BIT BIT3 // [3] GPIO 1[1]/ P1[1]外部唤醒触发电平选择 1：高电平；0：低电平
#define WAKE_POL_GPIO1_0_POL_BIT BIT2 // [2] GPIO 1[0]/ P1[0]外部唤醒触发电平选择 1：高电平；0：低电平
#define WAKE_POL_GPIO0_1_POL_BIT BIT1 // [1] GPIO 0[1]/ P0[1]外部唤醒触发电平选择 1：高电平；0：低电平
#define WAKE_POL_GPIO0_0_POL_BIT BIT0 // [0] GPIO 0[0]/ P0[0]外部唤醒触发电平选择 1：高电平；0：低电平

/* WAKE_EN */
#define WAKE_EN_GPIO1_1_WKEN_BIT BIT3 // [3] GPIO 1[1]/ P1[1]外部唤醒使能 1：使能；0：禁用。
#define WAKE_EN_GPIO1_0_WKEN_BIT BIT2 // [2] GPIO 1[0]/ P1[0]外部唤醒使能 1：使能；0：禁用。
#define WAKE_EN_GPIO0_1_WKEN_BIT BIT1 // [1] GPIO 0[1]/ P0[1]外部唤醒使能 1：使能；0：禁用。
#define WAKE_EN_GPIO0_0_WKEN_BIT BIT0 // [0] GPIO 0[0]/ P0[0]外部唤醒使能 1：使能；0：禁用。

/* CRC_DR CRC信息码寄存器 */
#define CRC_DR_DR_MAX  ((uint32_t)0xFFFFFFFF)                            // CRC_DR_DR最大值
#define CRC_DR_DR_POS  0                                                 // CRC_DR_DR起始位
#define CRC_DR_DR_MASK (uint32_t)((uint32_t)0xFFFFFFFF << CRC_DR_DR_POS) // CRC_DR_DR位掩码
#define CRC_DR_DR(x)   (uint32_t)(((x) & 0xFFFFFFFF) << CRC_DR_DR_POS)   // [31:0] 存放待编码的信息码和经CRC校验后的编码

/* CRC_CR CRC控制寄存器 */
#define CRC_CR_REV_OUT_TYPE_BIT BIT12                                               // [12] 是否将CRC校验后的编码反转后输出，即b[31]=b[0], b[30]=b[1],… [b0]=b[31]
#define CRC_CR_REV_IN_TYPE_MAX  ((uint32_t)0x3)                                     // CRC_CR_REV_IN_TYPE最大值
#define CRC_CR_REV_IN_TYPE_POS  8                                                   // CRC_CR_REV_IN_TYPE起始位
#define CRC_CR_REV_IN_TYPE_MASK (uint32_t)((uint32_t)0x3 << CRC_CR_REV_IN_TYPE_POS) // CRC_CR_REV_IN_TYPE位掩码
#define CRC_CR_REV_IN_TYPE(x)   (uint32_t)(((x) & 0x3) << CRC_CR_REV_IN_TYPE_POS)   // [9:8] 待编码数据反转类型 00:不反转 01:按字节反转，即b[31]=b[24], b[30]=b[25], …, b[24]=b[31], …, b[7]=b[0], b[6]=b[1], …, b[0]=b[7]10:按半字（16bit）反转，即b[31]=b[16], b[30]=b[17], …, b[16]=b[31], …, b[15]=b[0], b[14]=b[1], …, b[0]=b[15]11:按字反转，即b[31]=b[0], b[30]=b[1],… [b0]=b[31]
#define CRC_CR_POLY_SIZE_MAX    ((uint32_t)0x3)                                     // CRC_CR_POLY_SIZE最大值
#define CRC_CR_POLY_SIZE_POS    4                                                   // CRC_CR_POLY_SIZE起始位
#define CRC_CR_POLY_SIZE_MASK   (uint32_t)((uint32_t)0x3 << CRC_CR_POLY_SIZE_POS)   // CRC_CR_POLY_SIZE位掩码
#define CRC_CR_POLY_SIZE(x)     (uint32_t)(((x) & 0x3) << CRC_CR_POLY_SIZE_POS)     // [5:4] 输出编码（多项式）位宽 00: 32bits 01: 16bits 10: 8bits 11: 7bits
#define CRC_CR_RESET_BIT        BIT0                                                // [0] 与输入信息码进行CRC计算的数据来源 0:来自于上一次的计算结果 1:来自于CRC_INIT 写入1实现CRC数据重置并自动清零，读回恒为0.

/* CRC_INIT CRC初始码寄存器 */
#define CRC_INIT_INIT_MAX  ((uint32_t)0xFFFFFFFF)                                // CRC_INIT_INIT最大值
#define CRC_INIT_INIT_POS  0                                                     // CRC_INIT_INIT起始位
#define CRC_INIT_INIT_MASK (uint32_t)((uint32_t)0xFFFFFFFF << CRC_INIT_INIT_POS) // CRC_INIT_INIT位掩码
#define CRC_INIT_INIT(x)   (uint32_t)(((x) & 0xFFFFFFFF) << CRC_INIT_INIT_POS)   // [31:0] 存放初始码

/* CRC_POL CRC生成码寄存器 */
#define CRC_POL_POL_MAX  ((uint32_t)0xFFFFFFFF)                              // CRC_POL_POL最大值
#define CRC_POL_POL_POS  0                                                   // CRC_POL_POL起始位
#define CRC_POL_POL_MASK (uint32_t)((uint32_t)0xFFFFFFFF << CRC_POL_POL_POS) // CRC_POL_POL位掩码
#define CRC_POL_POL(x)   (uint32_t)(((x) & 0xFFFFFFFF) << CRC_POL_POL_POS)   // [31:0] 存放生成多项式对应的生成码

/* ADC0_DAT0 */
#define ADC0_DAT0_DAT0_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT0_DAT0最大值
#define ADC0_DAT0_DAT0_POS  0                                                  // ADC0_DAT0_DAT0起始位
#define ADC0_DAT0_DAT0_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT0_DAT0_POS) // ADC0_DAT0_DAT0位掩码
#define ADC0_DAT0_DAT0(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT0_DAT0_POS)   // [15:0] ADC第0个采样数据

/* ADC0_DAT1 */
#define ADC0_DAT1_DAT1_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT1_DAT1最大值
#define ADC0_DAT1_DAT1_POS  0                                                  // ADC0_DAT1_DAT1起始位
#define ADC0_DAT1_DAT1_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT1_DAT1_POS) // ADC0_DAT1_DAT1位掩码
#define ADC0_DAT1_DAT1(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT1_DAT1_POS)   // [15:0] ADC第1个采样数据

/* ADC0_DAT2 */
#define ADC0_DAT2_DAT2_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT2_DAT2最大值
#define ADC0_DAT2_DAT2_POS  0                                                  // ADC0_DAT2_DAT2起始位
#define ADC0_DAT2_DAT2_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT2_DAT2_POS) // ADC0_DAT2_DAT2位掩码
#define ADC0_DAT2_DAT2(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT2_DAT2_POS)   // [15:0] ADC第2个采样数据

/* ADC0_DAT3 */
#define ADC0_DAT3_DAT3_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT3_DAT3最大值
#define ADC0_DAT3_DAT3_POS  0                                                  // ADC0_DAT3_DAT3起始位
#define ADC0_DAT3_DAT3_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT3_DAT3_POS) // ADC0_DAT3_DAT3位掩码
#define ADC0_DAT3_DAT3(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT3_DAT3_POS)   // [15:0] ADC第3个采样数据

/* ADC0_DAT4 */
#define ADC0_DAT4_DAT4_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT4_DAT4最大值
#define ADC0_DAT4_DAT4_POS  0                                                  // ADC0_DAT4_DAT4起始位
#define ADC0_DAT4_DAT4_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT4_DAT4_POS) // ADC0_DAT4_DAT4位掩码
#define ADC0_DAT4_DAT4(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT4_DAT4_POS)   // [15:0] ADC第4个采样数据

/* ADC0_DAT5 */
#define ADC0_DAT5_DAT5_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT5_DAT5最大值
#define ADC0_DAT5_DAT5_POS  0                                                  // ADC0_DAT5_DAT5起始位
#define ADC0_DAT5_DAT5_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT5_DAT5_POS) // ADC0_DAT5_DAT5位掩码
#define ADC0_DAT5_DAT5(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT5_DAT5_POS)   // [15:0] ADC第5个采样数据

/* ADC0_DAT6 */
#define ADC0_DAT6_DAT6_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT6_DAT6最大值
#define ADC0_DAT6_DAT6_POS  0                                                  // ADC0_DAT6_DAT6起始位
#define ADC0_DAT6_DAT6_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT6_DAT6_POS) // ADC0_DAT6_DAT6位掩码
#define ADC0_DAT6_DAT6(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT6_DAT6_POS)   // [15:0] ADC第6个采样数据

/* ADC0_DAT7 */
#define ADC0_DAT7_DAT7_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT7_DAT7最大值
#define ADC0_DAT7_DAT7_POS  0                                                  // ADC0_DAT7_DAT7起始位
#define ADC0_DAT7_DAT7_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT7_DAT7_POS) // ADC0_DAT7_DAT7位掩码
#define ADC0_DAT7_DAT7(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT7_DAT7_POS)   // [15:0] ADC第7个采样数据

/* ADC0_DAT8 */
#define ADC0_DAT8_DAT8_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT8_DAT8最大值
#define ADC0_DAT8_DAT8_POS  0                                                  // ADC0_DAT8_DAT8起始位
#define ADC0_DAT8_DAT8_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT8_DAT8_POS) // ADC0_DAT8_DAT8位掩码
#define ADC0_DAT8_DAT8(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT8_DAT8_POS)   // [15:0] ADC第8个采样数据

/* ADC0_DAT9 */
#define ADC0_DAT9_DAT9_MAX  ((uint32_t)0xFFFF)                                 // ADC0_DAT9_DAT9最大值
#define ADC0_DAT9_DAT9_POS  0                                                  // ADC0_DAT9_DAT9起始位
#define ADC0_DAT9_DAT9_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT9_DAT9_POS) // ADC0_DAT9_DAT9位掩码
#define ADC0_DAT9_DAT9(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT9_DAT9_POS)   // [15:0] ADC第9个采样数据

/* ADC0_DAT10 */
#define ADC0_DAT10_DAT10_MAX  ((uint32_t)0xFFFF)                                   // ADC0_DAT10_DAT10最大值
#define ADC0_DAT10_DAT10_POS  0                                                    // ADC0_DAT10_DAT10起始位
#define ADC0_DAT10_DAT10_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT10_DAT10_POS) // ADC0_DAT10_DAT10位掩码
#define ADC0_DAT10_DAT10(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT10_DAT10_POS)   // [15:0] ADC第10个采样数据

/* ADC0_DAT11 */
#define ADC0_DAT11_DAT11_MAX  ((uint32_t)0xFFFF)                                   // ADC0_DAT11_DAT11最大值
#define ADC0_DAT11_DAT11_POS  0                                                    // ADC0_DAT11_DAT11起始位
#define ADC0_DAT11_DAT11_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT11_DAT11_POS) // ADC0_DAT11_DAT11位掩码
#define ADC0_DAT11_DAT11(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT11_DAT11_POS)   // [15:0] ADC第11个采样数据

/* ADC0_DAT12 */
#define ADC0_DAT12_DAT12_MAX  ((uint32_t)0xFFFF)                                   // ADC0_DAT12_DAT12最大值
#define ADC0_DAT12_DAT12_POS  0                                                    // ADC0_DAT12_DAT12起始位
#define ADC0_DAT12_DAT12_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT12_DAT12_POS) // ADC0_DAT12_DAT12位掩码
#define ADC0_DAT12_DAT12(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT12_DAT12_POS)   // [15:0] ADC第12个采样数据

/* ADC_DAT13 */
#define ADC_DAT13_DAT13_MAX  ((uint32_t)0xFFFF)                                  // ADC_DAT13_DAT13最大值
#define ADC_DAT13_DAT13_POS  0                                                   // ADC_DAT13_DAT13起始位
#define ADC_DAT13_DAT13_MASK (uint32_t)((uint32_t)0xFFFF << ADC_DAT13_DAT13_POS) // ADC_DAT13_DAT13位掩码
#define ADC_DAT13_DAT13(x)   (uint32_t)(((x) & 0xFFFF) << ADC_DAT13_DAT13_POS)   // [15:0] ADC第13个采样数据

/* ADC0_DAT14 */
#define ADC0_DAT14_DAT14_MAX  ((uint32_t)0xFFFF)                                   // ADC0_DAT14_DAT14最大值
#define ADC0_DAT14_DAT14_POS  0                                                    // ADC0_DAT14_DAT14起始位
#define ADC0_DAT14_DAT14_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT14_DAT14_POS) // ADC0_DAT14_DAT14位掩码
#define ADC0_DAT14_DAT14(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT14_DAT14_POS)   // [15:0] ADC第14个采样数据

/* ADC0_DAT15 */
#define ADC0_DAT15_DAT15_MAX  ((uint32_t)0xFFFF)                                   // ADC0_DAT15_DAT15最大值
#define ADC0_DAT15_DAT15_POS  0                                                    // ADC0_DAT15_DAT15起始位
#define ADC0_DAT15_DAT15_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT15_DAT15_POS) // ADC0_DAT15_DAT15位掩码
#define ADC0_DAT15_DAT15(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT15_DAT15_POS)   // [15:0] ADC第15个采样数据

/* ADC0_DAT16 */
#define ADC0_DAT16_DAT16_MAX  ((uint32_t)0xFFFF)                                   // ADC0_DAT16_DAT16最大值
#define ADC0_DAT16_DAT16_POS  0                                                    // ADC0_DAT16_DAT16起始位
#define ADC0_DAT16_DAT16_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT16_DAT16_POS) // ADC0_DAT16_DAT16位掩码
#define ADC0_DAT16_DAT16(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT16_DAT16_POS)   // [15:0] ADC第16个采样数据

/* ADC0_DAT17 */
#define ADC0_DAT17_DAT17_MAX  ((uint32_t)0xFFFF)                                   // ADC0_DAT17_DAT17最大值
#define ADC0_DAT17_DAT17_POS  0                                                    // ADC0_DAT17_DAT17起始位
#define ADC0_DAT17_DAT17_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT17_DAT17_POS) // ADC0_DAT17_DAT17位掩码
#define ADC0_DAT17_DAT17(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT17_DAT17_POS)   // [15:0] ADC第17个采样数据

/* ADC0_DAT18 */
#define ADC0_DAT18_DAT18_MAX  ((uint32_t)0xFFFF)                                   // ADC0_DAT18_DAT18最大值
#define ADC0_DAT18_DAT18_POS  0                                                    // ADC0_DAT18_DAT18起始位
#define ADC0_DAT18_DAT18_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT18_DAT18_POS) // ADC0_DAT18_DAT18位掩码
#define ADC0_DAT18_DAT18(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT18_DAT18_POS)   // [15:0] ADC第18个采样数据

/* ADC0_DAT19 */
#define ADC0_DAT19_DAT19_MAX  ((uint32_t)0xFFFF)                                   // ADC0_DAT19_DAT19最大值
#define ADC0_DAT19_DAT19_POS  0                                                    // ADC0_DAT19_DAT19起始位
#define ADC0_DAT19_DAT19_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT19_DAT19_POS) // ADC0_DAT19_DAT19位掩码
#define ADC0_DAT19_DAT19(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT19_DAT19_POS)   // [15:0] ADC第19个采样数据

/* ADC0_CHN0 */
#define ADC0_CHN0_DS1_MAX  ((uint32_t)0x1F)                                // ADC0_CHN0_DS1最大值
#define ADC0_CHN0_DS1_POS  8                                               // ADC0_CHN0_DS1起始位
#define ADC0_CHN0_DS1_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN0_DS1_POS) // ADC0_CHN0_DS1位掩码
#define ADC0_CHN0_DS1(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN0_DS1_POS)   // [12:8] ADC第1个采样信号选择
#define ADC0_CHN0_DS0_MAX  ((uint32_t)0x1F)                                // ADC0_CHN0_DS0最大值
#define ADC0_CHN0_DS0_POS  0                                               // ADC0_CHN0_DS0起始位
#define ADC0_CHN0_DS0_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN0_DS0_POS) // ADC0_CHN0_DS0位掩码
#define ADC0_CHN0_DS0(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN0_DS0_POS)   // [4:0] ADC第0个采样信号选择

/* ADC0_CHN1 */
#define ADC0_CHN1_DS3_MAX  ((uint32_t)0x1F)                                // ADC0_CHN1_DS3最大值
#define ADC0_CHN1_DS3_POS  8                                               // ADC0_CHN1_DS3起始位
#define ADC0_CHN1_DS3_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN1_DS3_POS) // ADC0_CHN1_DS3位掩码
#define ADC0_CHN1_DS3(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN1_DS3_POS)   // [12:8] ADC第3个采样信号选择
#define ADC0_CHN1_DS2_MAX  ((uint32_t)0x1F)                                // ADC0_CHN1_DS2最大值
#define ADC0_CHN1_DS2_POS  0                                               // ADC0_CHN1_DS2起始位
#define ADC0_CHN1_DS2_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN1_DS2_POS) // ADC0_CHN1_DS2位掩码
#define ADC0_CHN1_DS2(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN1_DS2_POS)   // [4:0] ADC第2个采样信号选择

/* ADC0_CHN2 */
#define ADC0_CHN2_DS5_MAX  ((uint32_t)0x1F)                                // ADC0_CHN2_DS5最大值
#define ADC0_CHN2_DS5_POS  8                                               // ADC0_CHN2_DS5起始位
#define ADC0_CHN2_DS5_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN2_DS5_POS) // ADC0_CHN2_DS5位掩码
#define ADC0_CHN2_DS5(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN2_DS5_POS)   // [12:8] ADC第5个采样信号选择
#define ADC0_CHN2_DS4_MAX  ((uint32_t)0x1F)                                // ADC0_CHN2_DS4最大值
#define ADC0_CHN2_DS4_POS  0                                               // ADC0_CHN2_DS4起始位
#define ADC0_CHN2_DS4_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN2_DS4_POS) // ADC0_CHN2_DS4位掩码
#define ADC0_CHN2_DS4(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN2_DS4_POS)   // [4:0] ADC第4个采样信号选择

/* ADC0_CHN3 */
#define ADC0_CHN3_DS7_MAX  ((uint32_t)0x1F)                                // ADC0_CHN3_DS7最大值
#define ADC0_CHN3_DS7_POS  8                                               // ADC0_CHN3_DS7起始位
#define ADC0_CHN3_DS7_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN3_DS7_POS) // ADC0_CHN3_DS7位掩码
#define ADC0_CHN3_DS7(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN3_DS7_POS)   // [12:8] ADC第7个采样信号选择
#define ADC0_CHN3_DS6_MAX  ((uint32_t)0x1F)                                // ADC0_CHN3_DS6最大值
#define ADC0_CHN3_DS6_POS  0                                               // ADC0_CHN3_DS6起始位
#define ADC0_CHN3_DS6_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN3_DS6_POS) // ADC0_CHN3_DS6位掩码
#define ADC0_CHN3_DS6(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN3_DS6_POS)   // [4:0] ADC第6个采样信号选择

/* ADC0_CHN4 */
#define ADC0_CHN4_DS9_MAX  ((uint32_t)0x1F)                                // ADC0_CHN4_DS9最大值
#define ADC0_CHN4_DS9_POS  8                                               // ADC0_CHN4_DS9起始位
#define ADC0_CHN4_DS9_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN4_DS9_POS) // ADC0_CHN4_DS9位掩码
#define ADC0_CHN4_DS9(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN4_DS9_POS)   // [12:8] ADC第9个采样信号选择
#define ADC0_CHN4_DS8_MAX  ((uint32_t)0x1F)                                // ADC0_CHN4_DS8最大值
#define ADC0_CHN4_DS8_POS  0                                               // ADC0_CHN4_DS8起始位
#define ADC0_CHN4_DS8_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN4_DS8_POS) // ADC0_CHN4_DS8位掩码
#define ADC0_CHN4_DS8(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN4_DS8_POS)   // [4:0] ADC第8个采样信号选择

/* ADC0_CHN5 */
#define ADC0_CHN5_DS11_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN5_DS11最大值
#define ADC0_CHN5_DS11_POS  8                                                // ADC0_CHN5_DS11起始位
#define ADC0_CHN5_DS11_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN5_DS11_POS) // ADC0_CHN5_DS11位掩码
#define ADC0_CHN5_DS11(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN5_DS11_POS)   // [12:8] ADC第11个采样信号选择
#define ADC0_CHN5_DS10_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN5_DS10最大值
#define ADC0_CHN5_DS10_POS  0                                                // ADC0_CHN5_DS10起始位
#define ADC0_CHN5_DS10_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN5_DS10_POS) // ADC0_CHN5_DS10位掩码
#define ADC0_CHN5_DS10(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN5_DS10_POS)   // [4:0] ADC第10个采样信号选择

/* ADC0_CHN6 */
#define ADC0_CHN6_DS13_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN6_DS13最大值
#define ADC0_CHN6_DS13_POS  8                                                // ADC0_CHN6_DS13起始位
#define ADC0_CHN6_DS13_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN6_DS13_POS) // ADC0_CHN6_DS13位掩码
#define ADC0_CHN6_DS13(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN6_DS13_POS)   // [12:8] ADC第13个采样信号选择
#define ADC0_CHN6_DS12_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN6_DS12最大值
#define ADC0_CHN6_DS12_POS  0                                                // ADC0_CHN6_DS12起始位
#define ADC0_CHN6_DS12_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN6_DS12_POS) // ADC0_CHN6_DS12位掩码
#define ADC0_CHN6_DS12(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN6_DS12_POS)   // [4:0] ADC第12个采样信号选择

/* ADC0_CHN7 */
#define ADC0_CHN7_DS15_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN7_DS15最大值
#define ADC0_CHN7_DS15_POS  8                                                // ADC0_CHN7_DS15起始位
#define ADC0_CHN7_DS15_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN7_DS15_POS) // ADC0_CHN7_DS15位掩码
#define ADC0_CHN7_DS15(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN7_DS15_POS)   // [12:8] ADC第15个采样信号选择
#define ADC0_CHN7_DS14_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN7_DS14最大值
#define ADC0_CHN7_DS14_POS  0                                                // ADC0_CHN7_DS14起始位
#define ADC0_CHN7_DS14_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN7_DS14_POS) // ADC0_CHN7_DS14位掩码
#define ADC0_CHN7_DS14(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN7_DS14_POS)   // [4:0] ADC第14个采样信号选择

/* ADC0_CHN8 */
#define ADC0_CHN8_DS17_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN8_DS17最大值
#define ADC0_CHN8_DS17_POS  8                                                // ADC0_CHN8_DS17起始位
#define ADC0_CHN8_DS17_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN8_DS17_POS) // ADC0_CHN8_DS17位掩码
#define ADC0_CHN8_DS17(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN8_DS17_POS)   // [12:8] ADC第17个采样信号选择
#define ADC0_CHN8_DS16_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN8_DS16最大值
#define ADC0_CHN8_DS16_POS  0                                                // ADC0_CHN8_DS16起始位
#define ADC0_CHN8_DS16_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN8_DS16_POS) // ADC0_CHN8_DS16位掩码
#define ADC0_CHN8_DS16(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN8_DS16_POS)   // [4:0] ADC第16个采样信号选择

/* ADC0_CHN9 */
#define ADC0_CHN9_DS19_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN9_DS19最大值
#define ADC0_CHN9_DS19_POS  8                                                // ADC0_CHN9_DS19起始位
#define ADC0_CHN9_DS19_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN9_DS19_POS) // ADC0_CHN9_DS19位掩码
#define ADC0_CHN9_DS19(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN9_DS19_POS)   // [12:8] ADC第19个采样信号选择
#define ADC0_CHN9_DS18_MAX  ((uint32_t)0x1F)                                 // ADC0_CHN9_DS18最大值
#define ADC0_CHN9_DS18_POS  0                                                // ADC0_CHN9_DS18起始位
#define ADC0_CHN9_DS18_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHN9_DS18_POS) // ADC0_CHN9_DS18位掩码
#define ADC0_CHN9_DS18(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHN9_DS18_POS)   // [4:0] ADC第18个采样信号选择

/* ADC0_CHNT0 */
#define ADC0_CHNT0_S2_MAX  ((uint32_t)0x1F)                                // ADC0_CHNT0_S2最大值
#define ADC0_CHNT0_S2_POS  8                                               // ADC0_CHNT0_S2起始位
#define ADC0_CHNT0_S2_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHNT0_S2_POS) // ADC0_CHNT0_S2位掩码
#define ADC0_CHNT0_S2(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHNT0_S2_POS)   // [12:8] 两段或四段采样模式下第二段采样个数
#define ADC0_CHNT0_S1_MAX  ((uint32_t)0x1F)                                // ADC0_CHNT0_S1最大值
#define ADC0_CHNT0_S1_POS  0                                               // ADC0_CHNT0_S1起始位
#define ADC0_CHNT0_S1_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHNT0_S1_POS) // ADC0_CHNT0_S1位掩码
#define ADC0_CHNT0_S1(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHNT0_S1_POS)   // [4:0] 单段、两段或四段采样模式下第一段采样个数

/* ADC0_CHNT1 */
#define ADC0_CHNT1_S4_MAX  ((uint32_t)0x1F)                                // ADC0_CHNT1_S4最大值
#define ADC0_CHNT1_S4_POS  8                                               // ADC0_CHNT1_S4起始位
#define ADC0_CHNT1_S4_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHNT1_S4_POS) // ADC0_CHNT1_S4位掩码
#define ADC0_CHNT1_S4(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHNT1_S4_POS)   // [12:8] 四段采样模式下第四段采样个数
#define ADC0_CHNT1_S3_MAX  ((uint32_t)0x1F)                                // ADC0_CHNT1_S3最大值
#define ADC0_CHNT1_S3_POS  0                                               // ADC0_CHNT1_S3起始位
#define ADC0_CHNT1_S3_MASK (uint32_t)((uint32_t)0x1F << ADC0_CHNT1_S3_POS) // ADC0_CHNT1_S3位掩码
#define ADC0_CHNT1_S3(x)   (uint32_t)(((x) & 0x1F) << ADC0_CHNT1_S3_POS)   // [4:0] 四段采样模式下第三段采样个数

/* ADC0_CFG */
#define ADC0_CFG_FSM_RESET_BIT  BIT2 // [2] 状态机复位，软件写入后状态机回到idle状态，完成后自动清零
#define ADC0_CFG_TH_TYPE_BIT    BIT1 // [1] ADC0_DAT0_TH作为上阈值或下阈值 1: 上阈值 0: 下阈值
#define ADC0_CFG_DATA_ALIGN_BIT BIT0 // [0] ADC0_DAT对齐方式 0:左对齐，右端补4’h0， 1:右对齐，左端补4bit符号位

/* ADC0_TRIG */
#define ADC0_TRIG_CON_TRIG_BIT       BIT14                                                  // [14] 连续触发使能，高有效 写1，ADC进入连续触发模式进行连续采样 ADC在连续采样模式下，ADC0_CHNT0的值必须为偶数或者为1，否则ADC的采样结果会有异常，可能会出现类似ADC0_DAT0的结果出现在ADC0_DAT1处的采样结果错位的情况 写0，ADC停止采样
#define ADC0_TRIG_TRG_MODE_MAX       ((uint32_t)0x3)                                        // ADC0_TRIG_TRG_MODE最大值
#define ADC0_TRIG_TRG_MODE_POS       12                                                     // ADC0_TRIG_TRG_MODE起始位
#define ADC0_TRIG_TRG_MODE_MASK      (uint32_t)((uint32_t)0x3 << ADC0_TRIG_TRG_MODE_POS)    // ADC0_TRIG_TRG_MODE位掩码
#define ADC0_TRIG_TRG_MODE(x)        (uint32_t)(((x) & 0x3) << ADC0_TRIG_TRG_MODE_POS)      // [13:12] 触发模式 0:单段触发； 1:两段触发； 2:保留； 3:四段触发
#define ADC0_TRIG_SINGLE_TCNT_MAX    ((uint32_t)0xF)                                        // ADC0_TRIG_SINGLE_TCNT最大值
#define ADC0_TRIG_SINGLE_TCNT_POS    8                                                      // ADC0_TRIG_SINGLE_TCNT起始位
#define ADC0_TRIG_SINGLE_TCNT_MASK   (uint32_t)((uint32_t)0xF << ADC0_TRIG_SINGLE_TCNT_POS) // ADC0_TRIG_SINGLE_TCNT位掩码
#define ADC0_TRIG_SINGLE_TCNT(x)     (uint32_t)(((x) & 0xF) << ADC0_TRIG_SINGLE_TCNT_POS)   // [11:8] 单段触发模式下触发一次采样所需的事件数 （0表示1次事件即触发，15表示16次事件才触发）
#define ADC0_TRIG_UTIMER3_CMP1_E_BIT BIT7                                                   // [7] 4’b1xxx: UTimer3 CMP1被使能
#define ADC0_TRIG_UTIMER3_CMP0_E_BIT BIT6                                                   // [6] 4’bx1xx: UTimer3 CMP0被使能
#define ADC0_TRIG_UTIMER2_CMP1_E_BIT BIT5                                                   // [5] 4’bxx1x: UTimer2 CMP1被使能
#define ADC0_TRIG_UTIMER2_CMP0_E_BIT BIT4                                                   // [4] 4’bxxx1: UTimer2 CMP0被使能
#define ADC0_TRIG_MCPWM_TRG3_E_BIT   BIT3                                                   // [3] 4’b1xxx: MCPWM T3被使能
#define ADC0_TRIG_MCPWM_TRG2_E_BIT   BIT2                                                   // [2] 4’bx1xx: MCPWM T2被使能
#define ADC0_TRIG_MCPWM_TRG1_E_BIT   BIT1                                                   // [1] 4’bxx1x: MCPWM T1被使能
#define ADC0_TRIG_MCPWM_TRG0_E_BIT   BIT0                                                   // [0] 4’bxxx1: MCPWM T0被使能

/* ADC0_GAIN0 */
#define ADC0_GAIN0_DG9_BIT BIT9 // [9] ADC0_DAT9 采样保持电路增益选择
#define ADC0_GAIN0_DG8_BIT BIT8 // [8] ADC0_DAT8 采样保持电路增益选择
#define ADC0_GAIN0_DG7_BIT BIT7 // [7] ADC0_DAT7 采样保持电路增益选择
#define ADC0_GAIN0_DG6_BIT BIT6 // [6] ADC0_DAT6 采样保持电路增益选择
#define ADC0_GAIN0_DG5_BIT BIT5 // [5] ADC0_DAT5 采样保持电路增益选择
#define ADC0_GAIN0_DG4_BIT BIT4 // [4] ADC0_DAT4 采样保持电路增益选择
#define ADC0_GAIN0_DG3_BIT BIT3 // [3] ADC0_DAT3 采样保持电路增益选择
#define ADC0_GAIN0_DG2_BIT BIT2 // [2] ADC0_DAT2 采样保持电路增益选择
#define ADC0_GAIN0_DG1_BIT BIT1 // [1] ADC0_DAT1 采样保持电路增益选择
#define ADC0_GAIN0_DG0_BIT BIT0 // [0] ADC0_DAT0 采样保持电路增益选择

/* ADC0_GAIN1 */
#define ADC0_GAIN1_DG19_BIT BIT9 // [9] ADC0_DAT19 采样保持电路增益选择
#define ADC0_GAIN1_DG18_BIT BIT8 // [8] ADC0_DAT18 采样保持电路增益选择
#define ADC0_GAIN1_DG17_BIT BIT7 // [7] ADC0_DAT17 采样保持电路增益选择
#define ADC0_GAIN1_DG16_BIT BIT6 // [6] ADC0_DAT16 采样保持电路增益选择
#define ADC0_GAIN1_DG15_BIT BIT5 // [5] ADC0_DAT15 采样保持电路增益选择
#define ADC0_GAIN1_DG14_BIT BIT4 // [4] ADC0_DAT14 采样保持电路增益选择
#define ADC0_GAIN1_DG13_BIT BIT3 // [3] ADC0_DAT13 采样保持电路增益选择
#define ADC0_GAIN1_DG12_BIT BIT2 // [2] ADC0_DAT12 采样保持电路增益选择
#define ADC0_GAIN1_DG11_BIT BIT1 // [1] ADC0_DAT11 采样保持电路增益选择
#define ADC0_GAIN1_DG10_BIT BIT0 // [0] ADC0_DAT10 采样保持电路增益选择

/* ADC0_IE */
#define ADC0_IE_TH_IE_BIT       BIT6 // [6] ADC0_DAT0超阈值中断使能
#define ADC0_IE_HERR_IE_BIT     BIT5 // [5] 硬件触发发生在非空闲状态中断使能
#define ADC0_IE_SERR_IE_BIT     BIT4 // [4] 软件触发发生在非空闲状态中断使能
#define ADC0_IE_S4FINISH_IE_BIT BIT3 // [3] 第四段采样完成中断使能
#define ADC0_IE_S3FINISH_IE_BIT BIT2 // [2] 第三段采样完成中断使能
#define ADC0_IE_S2FINISH_IE_BIT BIT1 // [1] 第二段采样完成中断使能
#define ADC0_IE_S1FINISH_IE_BIT BIT0 // [0] 第一段采样完成中断使能

/* ADC0_IF */
#define ADC0_IF_TH_IF_BIT       BIT6 // [6] ADC0_DAT0超阈值中断标志
#define ADC0_IF_HERR_IF_BIT     BIT5 // [5] 硬件触发发生在非空闲状态中断标志
#define ADC0_IF_SERR_IF_BIT     BIT4 // [4] 软件触发发生在非空闲状态中断标志
#define ADC0_IF_S4FINISH_IF_BIT BIT3 // [3] 第四段采样完成中断标志
#define ADC0_IF_S3FINISH_IF_BIT BIT2 // [2] 第三段采样完成中断标志
#define ADC0_IF_S2FINISH_IF_BIT BIT1 // [1] 第二段采样完成中断标志
#define ADC0_IF_S1FINISH_IF_BIT BIT0 // [0] 第一段采样完成中断标志

/* ADC0_SWT */
#define ADC0_SWT_SWT_MAX  ((uint32_t)0xFFFF)                               // ADC0_SWT_SWT最大值
#define ADC0_SWT_SWT_POS  0                                                // ADC0_SWT_SWT起始位
#define ADC0_SWT_SWT_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_SWT_SWT_POS) // ADC0_SWT_SWT位掩码
#define ADC0_SWT_SWT(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_SWT_SWT_POS)   // [15:0] 写入数据为0x5AA5时，产生一次软件触发

/* ADC0_DC_A0 */
#define ADC0_DC_A0_DC_OFFSET_MAX  ((uint32_t)0xFFFF)                                       // ADC0_DC_A0_DC_OFFSET最大值
#define ADC0_DC_A0_DC_OFFSET_POS  0                                                        // ADC0_DC_A0_DC_OFFSET起始位
#define ADC0_DC_A0_DC_OFFSET_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DC_A0_DC_OFFSET_POS) // ADC0_DC_A0_DC_OFFSET位掩码
#define ADC0_DC_A0_DC_OFFSET(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DC_A0_DC_OFFSET_POS)   // [15:0] 采样电路A非一倍增益ADC DC offset

/* ADC0_DC_A1 */
#define ADC0_DC_A1_DC_OFFSET_MAX  ((uint32_t)0xFFFF)                                       // ADC0_DC_A1_DC_OFFSET最大值
#define ADC0_DC_A1_DC_OFFSET_POS  0                                                        // ADC0_DC_A1_DC_OFFSET起始位
#define ADC0_DC_A1_DC_OFFSET_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DC_A1_DC_OFFSET_POS) // ADC0_DC_A1_DC_OFFSET位掩码
#define ADC0_DC_A1_DC_OFFSET(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DC_A1_DC_OFFSET_POS)   // [15:0] 采样电路A 一倍增益ADC DC offset

/* ADC0_DC_B0 */
#define ADC0_DC_B0_DC_OFFSET_MAX  ((uint32_t)0xFFFF)                                       // ADC0_DC_B0_DC_OFFSET最大值
#define ADC0_DC_B0_DC_OFFSET_POS  0                                                        // ADC0_DC_B0_DC_OFFSET起始位
#define ADC0_DC_B0_DC_OFFSET_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DC_B0_DC_OFFSET_POS) // ADC0_DC_B0_DC_OFFSET位掩码
#define ADC0_DC_B0_DC_OFFSET(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DC_B0_DC_OFFSET_POS)   // [15:0] 采样电路B非一倍增益ADC DC offset

/* ADC0_DC_B1 */
#define ADC0_DC_B1_DC_OFFSET_MAX  ((uint32_t)0xFFFF)                                       // ADC0_DC_B1_DC_OFFSET最大值
#define ADC0_DC_B1_DC_OFFSET_POS  0                                                        // ADC0_DC_B1_DC_OFFSET起始位
#define ADC0_DC_B1_DC_OFFSET_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DC_B1_DC_OFFSET_POS) // ADC0_DC_B1_DC_OFFSET位掩码
#define ADC0_DC_B1_DC_OFFSET(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DC_B1_DC_OFFSET_POS)   // [15:0] 采样电路B一倍增益ADC DC offset

/* ADC0_AMC_A0 */
#define ADC0_AMC_A0_AM_CALI_MAX  ((uint32_t)0x3FF)                                      // ADC0_AMC_A0_AM_CALI最大值
#define ADC0_AMC_A0_AM_CALI_POS  0                                                      // ADC0_AMC_A0_AM_CALI起始位
#define ADC0_AMC_A0_AM_CALI_MASK (uint32_t)((uint32_t)0x3FF << ADC0_AMC_A0_AM_CALI_POS) // ADC0_AMC_A0_AM_CALI位掩码
#define ADC0_AMC_A0_AM_CALI(x)   (uint32_t)(((x) & 0x3FF) << ADC0_AMC_A0_AM_CALI_POS)   // [9:0] 采样电路A非一倍增益ADC 增益校正寄存器

/* ADC0_AMC_A1 */
#define ADC0_AMC_A1_AM_CALI_MAX  ((uint32_t)0x3FF)                                      // ADC0_AMC_A1_AM_CALI最大值
#define ADC0_AMC_A1_AM_CALI_POS  0                                                      // ADC0_AMC_A1_AM_CALI起始位
#define ADC0_AMC_A1_AM_CALI_MASK (uint32_t)((uint32_t)0x3FF << ADC0_AMC_A1_AM_CALI_POS) // ADC0_AMC_A1_AM_CALI位掩码
#define ADC0_AMC_A1_AM_CALI(x)   (uint32_t)(((x) & 0x3FF) << ADC0_AMC_A1_AM_CALI_POS)   // [9:0] 采样电路A一倍增益ADC 增益校正寄存器

/* ADC0_AMC_B0 */
#define ADC0_AMC_B0_AM_CALI_MAX  ((uint32_t)0x3FF)                                      // ADC0_AMC_B0_AM_CALI最大值
#define ADC0_AMC_B0_AM_CALI_POS  0                                                      // ADC0_AMC_B0_AM_CALI起始位
#define ADC0_AMC_B0_AM_CALI_MASK (uint32_t)((uint32_t)0x3FF << ADC0_AMC_B0_AM_CALI_POS) // ADC0_AMC_B0_AM_CALI位掩码
#define ADC0_AMC_B0_AM_CALI(x)   (uint32_t)(((x) & 0x3FF) << ADC0_AMC_B0_AM_CALI_POS)   // [9:0] 采样电路B非一倍增益ADC 增益校正寄存器

/* ADC0_AMC_B1 */
#define ADC0_AMC_B1_AM_CALI_MAX  ((uint32_t)0x3FF)                                      // ADC0_AMC_B1_AM_CALI最大值
#define ADC0_AMC_B1_AM_CALI_POS  0                                                      // ADC0_AMC_B1_AM_CALI起始位
#define ADC0_AMC_B1_AM_CALI_MASK (uint32_t)((uint32_t)0x3FF << ADC0_AMC_B1_AM_CALI_POS) // ADC0_AMC_B1_AM_CALI位掩码
#define ADC0_AMC_B1_AM_CALI(x)   (uint32_t)(((x) & 0x3FF) << ADC0_AMC_B1_AM_CALI_POS)   // [9:0] 采样电路B一倍增益ADC 增益校正寄存器

/* ADC0_DAT0_TH */
#define ADC0_DAT0_TH_DAT0_TH_MAX  ((uint32_t)0xFFFF)                                       // ADC0_DAT0_TH_DAT0_TH最大值
#define ADC0_DAT0_TH_DAT0_TH_POS  0                                                        // ADC0_DAT0_TH_DAT0_TH起始位
#define ADC0_DAT0_TH_DAT0_TH_MASK (uint32_t)((uint32_t)0xFFFF << ADC0_DAT0_TH_DAT0_TH_POS) // ADC0_DAT0_TH_DAT0_TH位掩码
#define ADC0_DAT0_TH_DAT0_TH(x)   (uint32_t)(((x) & 0xFFFF) << ADC0_DAT0_TH_DAT0_TH_POS)   // [15:0] 通道0阈值寄存器

/* UTIMER_CFG */
#define UTIMER_CFG_ENC1_EN_BIT   BIT9 // [9] 1: 启动编码器1，0: 停止编码器1
#define UTIMER_CFG_ENC0_EN_BIT   BIT8 // [8] 1: 启动编码器0，0: 停止编码器0
#define UTIMER_CFG_TIMER3_EN_BIT BIT7 // [7] Timer3使能，当TIMER3_EN为0时，Timer3停止计数
#define UTIMER_CFG_TIMER2_EN_BIT BIT6 // [6] Timer2使能，当TIMER2_EN为0时，Timer2停止计数
#define UTIMER_CFG_TIMER1_EN_BIT BIT5 // [5] Timer1使能，当TIMER1_EN为0时，Timer1停止计数
#define UTIMER_CFG_TIMER0_EN_BIT BIT4 // [4] Timer0使能，当TIMER0_EN为0时，Timer0停止计数

/* UTIMER_FLT_TH01 */
#define UTIMER_FLT_TH01_T1_CH1_FLT_MAX  ((uint32_t)0xF)                                             // UTIMER_FLT_TH01_T1_CH1_FLT最大值
#define UTIMER_FLT_TH01_T1_CH1_FLT_POS  12                                                          // UTIMER_FLT_TH01_T1_CH1_FLT起始位
#define UTIMER_FLT_TH01_T1_CH1_FLT_MASK (uint32_t)((uint32_t)0xF << UTIMER_FLT_TH01_T1_CH1_FLT_POS) // UTIMER_FLT_TH01_T1_CH1_FLT位掩码
#define UTIMER_FLT_TH01_T1_CH1_FLT(x)   (uint32_t)(((x) & 0xF) << UTIMER_FLT_TH01_T1_CH1_FLT_POS)   // [15:12] TIM1_CH1信号滤波宽度选择，取值范围0~15。 [15:12]为0时，对TIM1_CH1不进行滤波。 [15:12]不为0时，对TIM1_CH1信号进行滤波：滤波宽度为T1_CH1_FLT×8。当TIM1_CH1电平稳定超过T1_CH1_FLT×8个系统时钟周期宽度时，滤波器输出更新到TIM1_CH1信号值；否则，滤波器保持当前的输出不变。
#define UTIMER_FLT_TH01_T1_CH0_FLT_MAX  ((uint32_t)0xF)                                             // UTIMER_FLT_TH01_T1_CH0_FLT最大值
#define UTIMER_FLT_TH01_T1_CH0_FLT_POS  8                                                           // UTIMER_FLT_TH01_T1_CH0_FLT起始位
#define UTIMER_FLT_TH01_T1_CH0_FLT_MASK (uint32_t)((uint32_t)0xF << UTIMER_FLT_TH01_T1_CH0_FLT_POS) // UTIMER_FLT_TH01_T1_CH0_FLT位掩码
#define UTIMER_FLT_TH01_T1_CH0_FLT(x)   (uint32_t)(((x) & 0xF) << UTIMER_FLT_TH01_T1_CH0_FLT_POS)   // [11:8] TIM1_CH0信号滤波宽度选择。含义同T1_CH1_FLT。
#define UTIMER_FLT_TH01_T0_CH1_FLT_MAX  ((uint32_t)0xF)                                             // UTIMER_FLT_TH01_T0_CH1_FLT最大值
#define UTIMER_FLT_TH01_T0_CH1_FLT_POS  4                                                           // UTIMER_FLT_TH01_T0_CH1_FLT起始位
#define UTIMER_FLT_TH01_T0_CH1_FLT_MASK (uint32_t)((uint32_t)0xF << UTIMER_FLT_TH01_T0_CH1_FLT_POS) // UTIMER_FLT_TH01_T0_CH1_FLT位掩码
#define UTIMER_FLT_TH01_T0_CH1_FLT(x)   (uint32_t)(((x) & 0xF) << UTIMER_FLT_TH01_T0_CH1_FLT_POS)   // [7:4] TIM0_CH1信号滤波宽度选择。含义同T1_CH1_FLT。
#define UTIMER_FLT_TH01_T0_CH0_FLT_MAX  ((uint32_t)0xF)                                             // UTIMER_FLT_TH01_T0_CH0_FLT最大值
#define UTIMER_FLT_TH01_T0_CH0_FLT_POS  0                                                           // UTIMER_FLT_TH01_T0_CH0_FLT起始位
#define UTIMER_FLT_TH01_T0_CH0_FLT_MASK (uint32_t)((uint32_t)0xF << UTIMER_FLT_TH01_T0_CH0_FLT_POS) // UTIMER_FLT_TH01_T0_CH0_FLT位掩码
#define UTIMER_FLT_TH01_T0_CH0_FLT(x)   (uint32_t)(((x) & 0xF) << UTIMER_FLT_TH01_T0_CH0_FLT_POS)   // [3:0] TIM0_CH0信号滤波宽度选择。含义同T1_CH1_FLT。

/* UTIMER_FLT_TH23 */
#define UTIMER_FLT_TH23_T3_CH1_FLT_MAX  ((uint32_t)0xF)                                             // UTIMER_FLT_TH23_T3_CH1_FLT最大值
#define UTIMER_FLT_TH23_T3_CH1_FLT_POS  12                                                          // UTIMER_FLT_TH23_T3_CH1_FLT起始位
#define UTIMER_FLT_TH23_T3_CH1_FLT_MASK (uint32_t)((uint32_t)0xF << UTIMER_FLT_TH23_T3_CH1_FLT_POS) // UTIMER_FLT_TH23_T3_CH1_FLT位掩码
#define UTIMER_FLT_TH23_T3_CH1_FLT(x)   (uint32_t)(((x) & 0xF) << UTIMER_FLT_TH23_T3_CH1_FLT_POS)   // [15:12] TIM3_CH1信号滤波宽度选择，取值范围0~15。 [15:12]为0时，对TIM3_CH1不进行滤波。 [15:12]不为0时，对TIM3_CH1信号进行滤波：滤波宽度为T3_CH1_FLT×8。当TIM3_CH1电平稳定超过T3_CH1_FLT×8个系统时钟周期宽度时，滤波器输出更新到TIM3_CH1信号值；否则，滤波器保持当前的输出不变。
#define UTIMER_FLT_TH23_T3_CH0_FLT_MAX  ((uint32_t)0xF)                                             // UTIMER_FLT_TH23_T3_CH0_FLT最大值
#define UTIMER_FLT_TH23_T3_CH0_FLT_POS  8                                                           // UTIMER_FLT_TH23_T3_CH0_FLT起始位
#define UTIMER_FLT_TH23_T3_CH0_FLT_MASK (uint32_t)((uint32_t)0xF << UTIMER_FLT_TH23_T3_CH0_FLT_POS) // UTIMER_FLT_TH23_T3_CH0_FLT位掩码
#define UTIMER_FLT_TH23_T3_CH0_FLT(x)   (uint32_t)(((x) & 0xF) << UTIMER_FLT_TH23_T3_CH0_FLT_POS)   // [11:8] TIM3_CH0信号滤波宽度选择。含义同T3_CH1_FLT。
#define UTIMER_FLT_TH23_T2_CH1_FLT_MAX  ((uint32_t)0xF)                                             // UTIMER_FLT_TH23_T2_CH1_FLT最大值
#define UTIMER_FLT_TH23_T2_CH1_FLT_POS  4                                                           // UTIMER_FLT_TH23_T2_CH1_FLT起始位
#define UTIMER_FLT_TH23_T2_CH1_FLT_MASK (uint32_t)((uint32_t)0xF << UTIMER_FLT_TH23_T2_CH1_FLT_POS) // UTIMER_FLT_TH23_T2_CH1_FLT位掩码
#define UTIMER_FLT_TH23_T2_CH1_FLT(x)   (uint32_t)(((x) & 0xF) << UTIMER_FLT_TH23_T2_CH1_FLT_POS)   // [7:4] TIM2_CH1信号滤波宽度选择。含义同T3_CH1_FLT。
#define UTIMER_FLT_TH23_T2_CH0_FLT_MAX  ((uint32_t)0xF)                                             // UTIMER_FLT_TH23_T2_CH0_FLT最大值
#define UTIMER_FLT_TH23_T2_CH0_FLT_POS  0                                                           // UTIMER_FLT_TH23_T2_CH0_FLT起始位
#define UTIMER_FLT_TH23_T2_CH0_FLT_MASK (uint32_t)((uint32_t)0xF << UTIMER_FLT_TH23_T2_CH0_FLT_POS) // UTIMER_FLT_TH23_T2_CH0_FLT位掩码
#define UTIMER_FLT_TH23_T2_CH0_FLT(x)   (uint32_t)(((x) & 0xF) << UTIMER_FLT_TH23_T2_CH0_FLT_POS)   // [3:0] TIM2_CH0信号滤波宽度选择。含义同T3_CH1_FLT。

/* UTIMER_UNT0_CFG Timer0配置寄存器 */
#define UTIMER_UNT0_CFG_ETON_BIT          BIT11                                                    // [11] Timer0计数器计数使能来源。 0，自动运行，持续计数； 1，等待外部事件触发计数一个Timer周期后停止。 外部事件通过UTIMER_UNT0_EVT寄存器进行配置。
#define UTIMER_UNT0_CFG_CLK_DIV_MAX       ((uint32_t)0x3)                                          // UTIMER_UNT0_CFG_CLK_DIV最大值
#define UTIMER_UNT0_CFG_CLK_DIV_POS       8                                                        // UTIMER_UNT0_CFG_CLK_DIV起始位
#define UTIMER_UNT0_CFG_CLK_DIV_MASK      (uint32_t)((uint32_t)0x3 << UTIMER_UNT0_CFG_CLK_DIV_POS) // UTIMER_UNT0_CFG_CLK_DIV位掩码
#define UTIMER_UNT0_CFG_CLK_DIV(x)        (uint32_t)(((x) & 0x3) << UTIMER_UNT0_CFG_CLK_DIV_POS)   // [9:8] Timer0计数器频率配置，计数器计数频率是系统主时钟频率的1/2/4/8分频： 00：1分频， 01：2分频，10：4分频，11：8分频
#define UTIMER_UNT0_CFG_CH1_POL_BIT       BIT7                                                     // [7] 通道1在比较模式下的输出极性控制：当计数器计数值回零时的输出值。
#define UTIMER_UNT0_CFG_CH1_MODE_BIT      BIT6                                                     // [6] 通道1的工作模式： 0，比较模式，输出方波，在通道1计数器计数值等于0或等于比较捕获寄存器值时发生翻转。 1，捕获模式，当通道1输入信号发生捕获事件时，将计数器计数值存入通道1比较捕获寄存器。
#define UTIMER_UNT0_CFG_CH1_FE_CAP_EN_BIT BIT5                                                     // [5] 通道1下降沿捕获事件使能。1：使能；0：关闭。 通道1输入信号发生1?0跳变被视为捕获事件。下降沿事件使能可以与上升沿事件使能并存。
#define UTIMER_UNT0_CFG_CH1_RE_CAP_EN_BIT BIT4                                                     // [4] 通道1上升沿捕获事件使能。1：使能；0：关闭。 通道1输入信号发生0?1跳变被视为捕获事件。上升沿事件使能可以与下降沿事件使能并存。
#define UTIMER_UNT0_CFG_CH0_POL_BIT       BIT3                                                     // [3] 通道0在比较模式下的输出极性控制：当计数器计数值回零时的输出值。
#define UTIMER_UNT0_CFG_CH0_MODE_BIT      BIT2                                                     // [2] 通道0的工作模式， 0，比较模式，输出方波，在通道0计数器计数值等于0或等于比较捕获寄存器值时发生翻转。 1，捕获模式，当通道0输入信号发生捕获事件时，将计数器计数值存入通道0比较捕获寄存器。
#define UTIMER_UNT0_CFG_CH0_FE_CAP_EN_BIT BIT1                                                     // [1] 通道0下降沿捕获事件使能。1：使能；0：关闭。 通道0输入信号发生1?0跳变被视为捕获事件。下降沿事件使能可以与上升沿事件使能并存。
#define UTIMER_UNT0_CFG_CH0_RE_CAP_EN_BIT BIT0                                                     // [0] 通道0上升沿捕获事件使能。1：使能；0：关闭。 通道0输入信号发生0?1跳变被视为捕获事件。上升沿事件使能可以与下降沿事件使能并存。

/* UTIMER_UNT1_CFG Timer1配置寄存器 */
#define UTIMER_UNT1_CFG_ETON_BIT          BIT11                                                    // [11] Timer1计数器计数使能来源。 0，自动运行，持续计数； 1，等待外部事件触发计数一个Timer周期后停止。 外部事件通过UTIMER_UNT1_EVT寄存器进行配置。
#define UTIMER_UNT1_CFG_CLK_DIV_MAX       ((uint32_t)0x3)                                          // UTIMER_UNT1_CFG_CLK_DIV最大值
#define UTIMER_UNT1_CFG_CLK_DIV_POS       8                                                        // UTIMER_UNT1_CFG_CLK_DIV起始位
#define UTIMER_UNT1_CFG_CLK_DIV_MASK      (uint32_t)((uint32_t)0x3 << UTIMER_UNT1_CFG_CLK_DIV_POS) // UTIMER_UNT1_CFG_CLK_DIV位掩码
#define UTIMER_UNT1_CFG_CLK_DIV(x)        (uint32_t)(((x) & 0x3) << UTIMER_UNT1_CFG_CLK_DIV_POS)   // [9:8] Timer1计数器频率配置，计数器计数频率是系统主频率的1/2/4/8分频： 00：1分频， 01：2分频，10：4分频，11：8分频
#define UTIMER_UNT1_CFG_CH1_POL_BIT       BIT7                                                     // [7] 通道1在比较模式下的输出极性控制：当计数器计数值回零时的输出值。
#define UTIMER_UNT1_CFG_CH1_MODE_BIT      BIT6                                                     // [6] 通道1的工作模式： 0，比较模式，输出方波，在通道1计数器计数值等于0或等于比较捕获寄存器值时发生翻转。 1，捕获模式，当通道1输入信号发生捕获事件时，将计数器计数值存入通道1比较捕获寄存器。
#define UTIMER_UNT1_CFG_CH1_FE_CAP_EN_BIT BIT5                                                     // [5] 通道1下降沿捕获事件使能。1：使能；0：关闭。 通道1输入信号发生1?0跳变被视为捕获事件。下降沿事件使能可以与上升沿事件使能并存。
#define UTIMER_UNT1_CFG_CH1_RE_CAP_EN_BIT BIT4                                                     // [4] 通道1上升沿捕获事件使能。1：使能；0：关闭。 通道1输入信号发生0?1跳变被视为捕获事件。上升沿事件使能可以与下降沿事件使能并存。
#define UTIMER_UNT1_CFG_CH0_POL_BIT       BIT3                                                     // [3] 通道0在比较模式下的输出极性控制：当计数器计数值回零时的输出值。
#define UTIMER_UNT1_CFG_CH0_MODE_BIT      BIT2                                                     // [2] 通道0的工作模式， 0，比较模式，输出方波，在通道0计数器计数值等于0或等于比较捕获寄存器值时发生翻转。 1，捕获模式，当通道0输入信号发生捕获事件时，将计数器计数值存入通道0比较捕获寄存器。
#define UTIMER_UNT1_CFG_CH0_FE_CAP_EN_BIT BIT1                                                     // [1] 通道0下降沿捕获事件使能。1：使能；0：关闭。 通道0输入信号发生1?0跳变被视为捕获事件。下降沿事件使能可以与上升沿事件使能并存。
#define UTIMER_UNT1_CFG_CH0_RE_CAP_EN_BIT BIT0                                                     // [0] 通道0上升沿捕获事件使能。1：使能；0：关闭。 通道0输入信号发生0?1跳变被视为捕获事件。上升沿事件使能可以与下降沿事件使能并存。

/* UTIMER_UNT2_CFG Timer2配置寄存器 */
#define UTIMER_UNT2_CFG_ETON_BIT          BIT11                                                    // [11] 0，自动运行，持续计数； 1，等待外部事件触发计数一个Timer周期后停止。 外部事件通过UTIMER_UNT2_EVT寄存器进行配置。
#define UTIMER_UNT2_CFG_CLK_DIV_MAX       ((uint32_t)0x3)                                          // UTIMER_UNT2_CFG_CLK_DIV最大值
#define UTIMER_UNT2_CFG_CLK_DIV_POS       8                                                        // UTIMER_UNT2_CFG_CLK_DIV起始位
#define UTIMER_UNT2_CFG_CLK_DIV_MASK      (uint32_t)((uint32_t)0x3 << UTIMER_UNT2_CFG_CLK_DIV_POS) // UTIMER_UNT2_CFG_CLK_DIV位掩码
#define UTIMER_UNT2_CFG_CLK_DIV(x)        (uint32_t)(((x) & 0x3) << UTIMER_UNT2_CFG_CLK_DIV_POS)   // [9:8] Timer2计数器频率配置，计数器计数频率是系统主频率的1/2/4/8分频： 00：1分频， 01：2分频，10：4分频，11：8分频
#define UTIMER_UNT2_CFG_CH1_POL_BIT       BIT7                                                     // [7] 通道1在比较模式下的输出极性控制：当计数器计数值回零时的输出值。
#define UTIMER_UNT2_CFG_CH1_MODE_BIT      BIT6                                                     // [6] 通道1的工作模式： 0，比较模式，输出方波，在通道1计数器计数值等于0或等于比较捕获寄存器值时发生翻转。 1，捕获模式，当通道1输入信号发生捕获事件时，将计数器计数值存入通道1比较捕获寄存器。
#define UTIMER_UNT2_CFG_CH1_FE_CAP_EN_BIT BIT5                                                     // [5] 通道1下降沿捕获事件使能。1：使能；0：关闭。 通道1输入信号发生1?0跳变被视为捕获事件。下降沿事件使能可以与上升沿事件使能并存。
#define UTIMER_UNT2_CFG_CH1_RE_CAP_EN_BIT BIT4                                                     // [4] 通道1上升沿捕获事件使能。1：使能；0：关闭。 通道1输入信号发生0?1跳变被视为捕获事件。上升沿事件使能可以与下降沿事件使能并存。
#define UTIMER_UNT2_CFG_CH0_POL_BIT       BIT3                                                     // [3] 通道0在比较模式下的输出极性控制：当计数器计数值回零时的输出值。
#define UTIMER_UNT2_CFG_CH0_MODE_BIT      BIT2                                                     // [2] 通道0的工作模式， 0，比较模式，输出方波，在通道0计数器计数值等于0或等于比较捕获寄存器值时发生翻转。 1，捕获模式，当通道0输入信号发生捕获事件时，将计数器计数值存入通道0比较捕获寄存器。
#define UTIMER_UNT2_CFG_CH0_FE_CAP_EN_BIT BIT1                                                     // [1] 通道0下降沿捕获事件使能。1：使能；0：关闭。 通道0输入信号发生1?0跳变被视为捕获事件。下降沿事件使能可以与上升沿事件使能并存。
#define UTIMER_UNT2_CFG_CH0_RE_CAP_EN_BIT BIT0                                                     // [0] 通道0上升沿捕获事件使能。1：使能；0：关闭。 通道0输入信号发生0?1跳变被视为捕获事件。上升沿事件使能可以与下降沿事件使能并存。

/* UTIMER_UNT3_CFG Timer3配置寄存器 */
#define UTIMER_UNT3_CFG_ETON_BIT          BIT11                                                    // [11] 0，自动运行，持续计数； 1，等待外部事件触发计数一个Timer周期后停止。 外部事件通过UTIMER_UNT3_EVT寄存器进行配置。
#define UTIMER_UNT3_CFG_CLK_DIV_MAX       ((uint32_t)0x3)                                          // UTIMER_UNT3_CFG_CLK_DIV最大值
#define UTIMER_UNT3_CFG_CLK_DIV_POS       8                                                        // UTIMER_UNT3_CFG_CLK_DIV起始位
#define UTIMER_UNT3_CFG_CLK_DIV_MASK      (uint32_t)((uint32_t)0x3 << UTIMER_UNT3_CFG_CLK_DIV_POS) // UTIMER_UNT3_CFG_CLK_DIV位掩码
#define UTIMER_UNT3_CFG_CLK_DIV(x)        (uint32_t)(((x) & 0x3) << UTIMER_UNT3_CFG_CLK_DIV_POS)   // [9:8] Timer3计数器频率配置，计数器计数频率是系统主频率的1/2/4/8分频： 00：1分频， 01：2分频，10：4分频，11：8分频
#define UTIMER_UNT3_CFG_CH1_POL_BIT       BIT7                                                     // [7] 通道1在比较模式下的输出极性控制：当计数器计数值回零时的输出值。
#define UTIMER_UNT3_CFG_CH1_MODE_BIT      BIT6                                                     // [6] 通道1的工作模式： 0，比较模式，输出方波，在通道1计数器计数值等于0或等于比较捕获寄存器值时发生翻转。 1，捕获模式，当通道1输入信号发生捕获事件时，将计数器计数值存入通道1比较捕获寄存器。
#define UTIMER_UNT3_CFG_CH1_FE_CAP_EN_BIT BIT5                                                     // [5] 通道1下降沿捕获事件使能。1：使能；0：关闭。 通道1输入信号发生1?0跳变被视为捕获事件。下降沿事件使能可以与上升沿事件使能并存。
#define UTIMER_UNT3_CFG_CH1_RE_CAP_EN_BIT BIT4                                                     // [4] 通道1上升沿捕获事件使能。1：使能；0：关闭。 通道1输入信号发生0?1跳变被视为捕获事件。上升沿事件使能可以与下降沿事件使能并存。
#define UTIMER_UNT3_CFG_CH0_POL_BIT       BIT3                                                     // [3] 通道0在比较模式下的输出极性控制：当计数器计数值回零时的输出值。
#define UTIMER_UNT3_CFG_CH0_MODE_BIT      BIT2                                                     // [2] 通道0的工作模式， 0，比较模式，输出方波，在通道0计数器计数值等于0或等于比较捕获寄存器值时发生翻转。 1，捕获模式，当通道0输入信号发生捕获事件时，将计数器计数值存入通道0比较捕获寄存器。
#define UTIMER_UNT3_CFG_CH0_FE_CAP_EN_BIT BIT1                                                     // [1] 通道0下降沿捕获事件使能。1：使能；0：关闭。 通道0输入信号发生1?0跳变被视为捕获事件。下降沿事件使能可以与上升沿事件使能并存。
#define UTIMER_UNT3_CFG_CH0_RE_CAP_EN_BIT BIT0                                                     // [0] 通道0上升沿捕获事件使能。1：使能；0：关闭。 通道0输入信号发生0?1跳变被视为捕获事件。上升沿事件使能可以与下降沿事件使能并存。

/* UTIMER_UNT0_TH Timer 0门限寄存器 */
#define UTIMER_UNT0_TH_UNT0_TH_MAX  ((uint32_t)0xFFFF)                                         // UTIMER_UNT0_TH_UNT0_TH最大值
#define UTIMER_UNT0_TH_UNT0_TH_POS  0                                                          // UTIMER_UNT0_TH_UNT0_TH起始位
#define UTIMER_UNT0_TH_UNT0_TH_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_UNT0_TH_UNT0_TH_POS) // UTIMER_UNT0_TH_UNT0_TH位掩码
#define UTIMER_UNT0_TH_UNT0_TH(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_UNT0_TH_UNT0_TH_POS)   // [15:0] Timer 0计数器计数门限。计数器从0计数到UTIMER_UNT0_TH值后再次回0开始计数。

/* UTIMER_UNT1_TH Timer 1门限寄存器 */
#define UTIMER_UNT1_TH_UNT1_TH_MAX  ((uint32_t)0xFFFF)                                         // UTIMER_UNT1_TH_UNT1_TH最大值
#define UTIMER_UNT1_TH_UNT1_TH_POS  0                                                          // UTIMER_UNT1_TH_UNT1_TH起始位
#define UTIMER_UNT1_TH_UNT1_TH_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_UNT1_TH_UNT1_TH_POS) // UTIMER_UNT1_TH_UNT1_TH位掩码
#define UTIMER_UNT1_TH_UNT1_TH(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_UNT1_TH_UNT1_TH_POS)   // [15:0] Timer 1计数器计数门限。计数器从0计数到UTIMER_UNT1_TH值后再次回0开始计数。

/* UTIMER_UNT2_TH Timer 2门限寄存器 */
#define UTIMER_UNT2_TH_UNT2_TH_MAX  ((uint32_t)0xFFFFFFFF)                                         // UTIMER_UNT2_TH_UNT2_TH最大值
#define UTIMER_UNT2_TH_UNT2_TH_POS  0                                                              // UTIMER_UNT2_TH_UNT2_TH起始位
#define UTIMER_UNT2_TH_UNT2_TH_MASK (uint32_t)((uint32_t)0xFFFFFFFF << UTIMER_UNT2_TH_UNT2_TH_POS) // UTIMER_UNT2_TH_UNT2_TH位掩码
#define UTIMER_UNT2_TH_UNT2_TH(x)   (uint32_t)(((x) & 0xFFFFFFFF) << UTIMER_UNT2_TH_UNT2_TH_POS)   // [31:0] Timer 2计数器计数门限。计数器从0计数到UTIMER_UNT2_TH值后再次回0开始计数。

/* UTIMER_UNT3_TH Timer 3门限寄存器 */
#define UTIMER_UNT3_TH_UNT3_TH_MAX  ((uint32_t)0xFFFFFFFF)                                         // UTIMER_UNT3_TH_UNT3_TH最大值
#define UTIMER_UNT3_TH_UNT3_TH_POS  0                                                              // UTIMER_UNT3_TH_UNT3_TH起始位
#define UTIMER_UNT3_TH_UNT3_TH_MASK (uint32_t)((uint32_t)0xFFFFFFFF << UTIMER_UNT3_TH_UNT3_TH_POS) // UTIMER_UNT3_TH_UNT3_TH位掩码
#define UTIMER_UNT3_TH_UNT3_TH(x)   (uint32_t)(((x) & 0xFFFFFFFF) << UTIMER_UNT3_TH_UNT3_TH_POS)   // [31:0] Timer 3计数器计数门限。计数器从0计数到UTIMER_UNT3_TH值后再次回0开始计数。

/* UTIMER_UNT0_CNT Timer 0计数寄存器 */
#define UTIMER_UNT0_CNT_UNT0_CNT_MAX  ((uint32_t)0xFFFF)                                           // UTIMER_UNT0_CNT_UNT0_CNT最大值
#define UTIMER_UNT0_CNT_UNT0_CNT_POS  0                                                            // UTIMER_UNT0_CNT_UNT0_CNT起始位
#define UTIMER_UNT0_CNT_UNT0_CNT_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_UNT0_CNT_UNT0_CNT_POS) // UTIMER_UNT0_CNT_UNT0_CNT位掩码
#define UTIMER_UNT0_CNT_UNT0_CNT(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_UNT0_CNT_UNT0_CNT_POS)   // [15:0] Timer 0计数器当前计数值。写操作可以写入新的计数值。

/*  UTIMER_UNT1_CNT Timer 1计数寄存器 */
#define UTIMER_UNT1_CNT_UNT1_CNT_MAX  ((uint32_t)0xFFFF)                                           // UTIMER_UNT1_CNT_UNT1_CNT最大值
#define UTIMER_UNT1_CNT_UNT1_CNT_POS  0                                                            // UTIMER_UNT1_CNT_UNT1_CNT起始位
#define UTIMER_UNT1_CNT_UNT1_CNT_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_UNT1_CNT_UNT1_CNT_POS) // UTIMER_UNT1_CNT_UNT1_CNT位掩码
#define UTIMER_UNT1_CNT_UNT1_CNT(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_UNT1_CNT_UNT1_CNT_POS)   // [15:0] Timer 1计数器当前计数值。写操作可以写入新的计数值。

/* UTIMER_UNT2_CNT Timer 2计数寄存器 */
#define UTIMER_UNT2_CNT_UNT2_CNT_MAX  ((uint32_t)0xFFFFFFFF)                                           // UTIMER_UNT2_CNT_UNT2_CNT最大值
#define UTIMER_UNT2_CNT_UNT2_CNT_POS  0                                                                // UTIMER_UNT2_CNT_UNT2_CNT起始位
#define UTIMER_UNT2_CNT_UNT2_CNT_MASK (uint32_t)((uint32_t)0xFFFFFFFF << UTIMER_UNT2_CNT_UNT2_CNT_POS) // UTIMER_UNT2_CNT_UNT2_CNT位掩码
#define UTIMER_UNT2_CNT_UNT2_CNT(x)   (uint32_t)(((x) & 0xFFFFFFFF) << UTIMER_UNT2_CNT_UNT2_CNT_POS)   // [31:0] Timer 2计数器当前计数值。写操作可以写入新的计数值。

/*  UTIMER_UNT3_CNT Timer 3计数寄存器 */
#define UTIMER_UNT3_CNT_UNT3_CNT_MAX  ((uint32_t)0xFFFFFFFF)                                           // UTIMER_UNT3_CNT_UNT3_CNT最大值
#define UTIMER_UNT3_CNT_UNT3_CNT_POS  0                                                                // UTIMER_UNT3_CNT_UNT3_CNT起始位
#define UTIMER_UNT3_CNT_UNT3_CNT_MASK (uint32_t)((uint32_t)0xFFFFFFFF << UTIMER_UNT3_CNT_UNT3_CNT_POS) // UTIMER_UNT3_CNT_UNT3_CNT位掩码
#define UTIMER_UNT3_CNT_UNT3_CNT(x)   (uint32_t)(((x) & 0xFFFFFFFF) << UTIMER_UNT3_CNT_UNT3_CNT_POS)   // [31:0] Timer3计数器当前计数值。写操作可以写入新的计数值。

/*  UTIMER_UNT0_CMP0 Timer 0通道0比较捕获寄存器 */
#define UTIMER_UNT0_CMP0_UNT0_CMP0_MAX  ((uint32_t)0xFFFF)                                             // UTIMER_UNT0_CMP0_UNT0_CMP0最大值
#define UTIMER_UNT0_CMP0_UNT0_CMP0_POS  0                                                              // UTIMER_UNT0_CMP0_UNT0_CMP0起始位
#define UTIMER_UNT0_CMP0_UNT0_CMP0_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_UNT0_CMP0_UNT0_CMP0_POS) // UTIMER_UNT0_CMP0_UNT0_CMP0位掩码
#define UTIMER_UNT0_CMP0_UNT0_CMP0(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_UNT0_CMP0_UNT0_CMP0_POS)   // [15:0] Timer 0通道0工作在比较模式时，当计数器计数值等于UTIMER_UNT0_CMP0时，发生比较事件。 Timer 0通道0工作在捕获模式时，发生捕获事件时的计数器计数值存入UTIMER_UNT0_CMP0寄存器。

/*  UTIMER_UNT0_CMP1 Timer 0通道1比较捕获寄存器 */
#define UTIMER_UNT0_CMP1_UNT0_CMP1_MAX  ((uint32_t)0xFFFF)                                             // UTIMER_UNT0_CMP1_UNT0_CMP1最大值
#define UTIMER_UNT0_CMP1_UNT0_CMP1_POS  0                                                              // UTIMER_UNT0_CMP1_UNT0_CMP1起始位
#define UTIMER_UNT0_CMP1_UNT0_CMP1_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_UNT0_CMP1_UNT0_CMP1_POS) // UTIMER_UNT0_CMP1_UNT0_CMP1位掩码
#define UTIMER_UNT0_CMP1_UNT0_CMP1(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_UNT0_CMP1_UNT0_CMP1_POS)   // [15:0] Timer 0通道1工作在比较模式时，当计数器计数值等于UTIMER_UNT0_CMP1时，发生比较事件。 Timer 0通道1工作在捕获模式时，发生捕获事件时的计数器计数值存入UTIMER_UNT0_CMP1寄存器。

/*  UTIMER_UNT1_CMP0 Timer 1通道0比较捕获寄存器 */
#define UTIMER_UNT1_CMP0_UNT1_CMP0_MAX  ((uint32_t)0xFFFF)                                             // UTIMER_UNT1_CMP0_UNT1_CMP0最大值
#define UTIMER_UNT1_CMP0_UNT1_CMP0_POS  0                                                              // UTIMER_UNT1_CMP0_UNT1_CMP0起始位
#define UTIMER_UNT1_CMP0_UNT1_CMP0_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_UNT1_CMP0_UNT1_CMP0_POS) // UTIMER_UNT1_CMP0_UNT1_CMP0位掩码
#define UTIMER_UNT1_CMP0_UNT1_CMP0(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_UNT1_CMP0_UNT1_CMP0_POS)   // [15:0] Timer 1通道0工作在比较模式时，当计数器计数值等于UTIMER_UNT1_CMP0时，发生比较事件。 Timer 1通道0工作在捕获模式时，发生捕获事件时的计数器计数值存入UTIMER_UNT1_CMP0寄存器。

/*  UTIMER_UNT1_CMP1 Timer 1通道1比较捕获寄存器 */
#define UTIMER_UNT1_CMP1_UNT1_CMP1_MAX  ((uint32_t)0xFFFF)                                             // UTIMER_UNT1_CMP1_UNT1_CMP1最大值
#define UTIMER_UNT1_CMP1_UNT1_CMP1_POS  0                                                              // UTIMER_UNT1_CMP1_UNT1_CMP1起始位
#define UTIMER_UNT1_CMP1_UNT1_CMP1_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_UNT1_CMP1_UNT1_CMP1_POS) // UTIMER_UNT1_CMP1_UNT1_CMP1位掩码
#define UTIMER_UNT1_CMP1_UNT1_CMP1(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_UNT1_CMP1_UNT1_CMP1_POS)   // [15:0] Timer 1通道1工作在比较模式时，当计数器计数值等于UTIMER_UNT1_CMP1时，发生比较事件。 Timer 1通道1工作在捕获模式时，发生捕获事件时的计数器计数值存入UTIMER_UNT1_CMP1寄存器。

/*  UTIMER_UNT2_CMP0 Timer 2通道0比较捕获寄存器 */
#define UTIMER_UNT2_CMP0_UNT2_CMP0_MAX  ((uint32_t)0xFFFFFFFF)                                             // UTIMER_UNT2_CMP0_UNT2_CMP0最大值
#define UTIMER_UNT2_CMP0_UNT2_CMP0_POS  0                                                                  // UTIMER_UNT2_CMP0_UNT2_CMP0起始位
#define UTIMER_UNT2_CMP0_UNT2_CMP0_MASK (uint32_t)((uint32_t)0xFFFFFFFF << UTIMER_UNT2_CMP0_UNT2_CMP0_POS) // UTIMER_UNT2_CMP0_UNT2_CMP0位掩码
#define UTIMER_UNT2_CMP0_UNT2_CMP0(x)   (uint32_t)(((x) & 0xFFFFFFFF) << UTIMER_UNT2_CMP0_UNT2_CMP0_POS)   // [31:0] Timer 2通道0工作在比较模式时，当计数器计数值等于UTIMER_UNT2_CMP0时，发生比较事件。 Timer 2通道0工作在捕获模式时，发生捕获事件时的计数器计数值存入UTIMER_UNT2_CMP0寄存器。

/*  UTIMER_UNT2_CMP1 Timer 2通道1比较捕获寄存器 */
#define UTIMER_UNT2_CMP1_UNT2_CMP1_MAX  ((uint32_t)0xFFFFFFFF)                                             // UTIMER_UNT2_CMP1_UNT2_CMP1最大值
#define UTIMER_UNT2_CMP1_UNT2_CMP1_POS  0                                                                  // UTIMER_UNT2_CMP1_UNT2_CMP1起始位
#define UTIMER_UNT2_CMP1_UNT2_CMP1_MASK (uint32_t)((uint32_t)0xFFFFFFFF << UTIMER_UNT2_CMP1_UNT2_CMP1_POS) // UTIMER_UNT2_CMP1_UNT2_CMP1位掩码
#define UTIMER_UNT2_CMP1_UNT2_CMP1(x)   (uint32_t)(((x) & 0xFFFFFFFF) << UTIMER_UNT2_CMP1_UNT2_CMP1_POS)   // [31:0] Timer 2通道1工作在比较模式时，当计数器计数值等于UTIMER_UNT2_CMP1时，发生比较事件。 Timer 2通道1工作在捕获模式时，发生捕获事件时的计数器计数值存入UTIMER_UNT2_CMP1寄存器。

/*  UTIMER_UNT3_CMP0 Timer 3通道0比较捕获寄存器 */
#define UTIMER_UNT3_CMP0_UNT3_CMP0_MAX  ((uint32_t)0xFFFFFFFF)                                             // UTIMER_UNT3_CMP0_UNT3_CMP0最大值
#define UTIMER_UNT3_CMP0_UNT3_CMP0_POS  0                                                                  // UTIMER_UNT3_CMP0_UNT3_CMP0起始位
#define UTIMER_UNT3_CMP0_UNT3_CMP0_MASK (uint32_t)((uint32_t)0xFFFFFFFF << UTIMER_UNT3_CMP0_UNT3_CMP0_POS) // UTIMER_UNT3_CMP0_UNT3_CMP0位掩码
#define UTIMER_UNT3_CMP0_UNT3_CMP0(x)   (uint32_t)(((x) & 0xFFFFFFFF) << UTIMER_UNT3_CMP0_UNT3_CMP0_POS)   // [31:0] Timer 3通道0工作在比较模式时，当计数器计数值等于UTIMER_UNT3_CMP0时，发生比较事件。 Timer 3通道0工作在捕获模式时，发生捕获事件时的计数器计数值存入UTIMER_UNT3_CMP0寄存器。

/*  UTIMER_UNT3_CMP1 Timer 3通道1比较捕获寄存器 */
#define UTIMER_UNT3_CMP1_UNT3_CMP1_MAX  ((uint32_t)0xFFFFFFFF)                                             // UTIMER_UNT3_CMP1_UNT3_CMP1最大值
#define UTIMER_UNT3_CMP1_UNT3_CMP1_POS  0                                                                  // UTIMER_UNT3_CMP1_UNT3_CMP1起始位
#define UTIMER_UNT3_CMP1_UNT3_CMP1_MASK (uint32_t)((uint32_t)0xFFFFFFFF << UTIMER_UNT3_CMP1_UNT3_CMP1_POS) // UTIMER_UNT3_CMP1_UNT3_CMP1位掩码
#define UTIMER_UNT3_CMP1_UNT3_CMP1(x)   (uint32_t)(((x) & 0xFFFFFFFF) << UTIMER_UNT3_CMP1_UNT3_CMP1_POS)   // [31:0] Timer 3通道1工作在比较模式时，当计数器计数值等于UTIMER_UNT3_CMP1时，发生比较事件。 Timer 3通道1工作在捕获模式时，发生捕获事件时的计数器计数值存入UTIMER_UNT3_CMP1寄存器。

/*  UTIMER_UNT0_EVT Timer0外部事件选择寄存器 */
#define UTIMER_UNT0_EVT_EVT_SRC_MAX  ((uint32_t)0x7)                                          // UTIMER_UNT0_EVT_EVT_SRC最大值
#define UTIMER_UNT0_EVT_EVT_SRC_POS  0                                                        // UTIMER_UNT0_EVT_EVT_SRC起始位
#define UTIMER_UNT0_EVT_EVT_SRC_MASK (uint32_t)((uint32_t)0x7 << UTIMER_UNT0_EVT_EVT_SRC_POS) // UTIMER_UNT0_EVT_EVT_SRC位掩码
#define UTIMER_UNT0_EVT_EVT_SRC(x)   (uint32_t)(((x) & 0x7) << UTIMER_UNT0_EVT_EVT_SRC_POS)   // [2:0] Timer0外部事件选择寄存器，本寄存器需要配合UTIMER_UNT0_CFG[11]使用。U0CFG[11]为高时，根据本寄存器选择触发Timer0计数的事件。 0：MCPWM TADC[2]比较事件 1：MCPWM TADC[3]比较事件 2：TIMER1 通道0比较事件 3：TIMER1 通道1比较事件 4：TIMER2 通道0比较事件 5：TIMER2 通道1比较事件 6：TIMER3 通道0比较事件 7：TIMER3 通道1比较事件

/*  UTIMER_UNT1_EVT Timer1外部事件选择寄存器 */
#define UTIMER_UNT1_EVT_EVT_SRC_MAX  ((uint32_t)0x7)                                          // UTIMER_UNT1_EVT_EVT_SRC最大值
#define UTIMER_UNT1_EVT_EVT_SRC_POS  0                                                        // UTIMER_UNT1_EVT_EVT_SRC起始位
#define UTIMER_UNT1_EVT_EVT_SRC_MASK (uint32_t)((uint32_t)0x7 << UTIMER_UNT1_EVT_EVT_SRC_POS) // UTIMER_UNT1_EVT_EVT_SRC位掩码
#define UTIMER_UNT1_EVT_EVT_SRC(x)   (uint32_t)(((x) & 0x7) << UTIMER_UNT1_EVT_EVT_SRC_POS)   // [2:0] Timer1外部事件选择寄存器，本寄存器需要配合UTIMER_UNT1_CFG[11]使用。UTIMER_UNT1_CFG[11]为高时，根据本寄存器选择触发Timer1计数的事件。 0：TIMER0 通道0比较事件 1：TIMER0 通道1比较事件 2：MCPWM TADC[2]比较事件 3：MCPWM TADC[3]比较事件 4：TIMER2 通道0比较事件 5：TIMER2 通道1比较事件 6：TIMER3 通道0比较事件 7：TIMER3 通道1比较事件

/*  UTIMER_UNT2_EVT Timer2外部事件选择寄存器 */
#define UTIMER_UNT2_EVT_EVT_SRC_MAX  ((uint32_t)0x7)                                          // UTIMER_UNT2_EVT_EVT_SRC最大值
#define UTIMER_UNT2_EVT_EVT_SRC_POS  0                                                        // UTIMER_UNT2_EVT_EVT_SRC起始位
#define UTIMER_UNT2_EVT_EVT_SRC_MASK (uint32_t)((uint32_t)0x7 << UTIMER_UNT2_EVT_EVT_SRC_POS) // UTIMER_UNT2_EVT_EVT_SRC位掩码
#define UTIMER_UNT2_EVT_EVT_SRC(x)   (uint32_t)(((x) & 0x7) << UTIMER_UNT2_EVT_EVT_SRC_POS)   // [2:0] Timer2外部事件选择寄存器，本寄存器需要配合UTIMER_UNT2_CFG[11]使用。UTIMER_UNT2_CFG[11]为高时，根据本寄存器选择触发Timer2计数的事件。 0：TIMER0 通道0比较事件 1：TIMER0 通道1比较事件 2：TIMER1 通道0比较事件 3：TIMER1 通道1比较事件 4：MCPWM TADC[2]比较事件 5：MCPWM TADC[3]比较事件 6：TIMER3 通道0比较事件 7：TIMER3 通道1比较事件

/*  UTIMER_UNT3_EVT Timer3外部事件选择寄存器 */
#define UTIMER_UNT3_EVT_EVT_SRC_MAX  ((uint32_t)0x7)                                          // UTIMER_UNT3_EVT_EVT_SRC最大值
#define UTIMER_UNT3_EVT_EVT_SRC_POS  0                                                        // UTIMER_UNT3_EVT_EVT_SRC起始位
#define UTIMER_UNT3_EVT_EVT_SRC_MASK (uint32_t)((uint32_t)0x7 << UTIMER_UNT3_EVT_EVT_SRC_POS) // UTIMER_UNT3_EVT_EVT_SRC位掩码
#define UTIMER_UNT3_EVT_EVT_SRC(x)   (uint32_t)(((x) & 0x7) << UTIMER_UNT3_EVT_EVT_SRC_POS)   // [2:0] Timer3外部事件选择寄存器，本寄存器需要配合UTIMER_UNT3_CFG[11]使用。UTIMER_UNT3_CFG[11]为高时，根据本寄存器选择触发Timer3计数的事件。 0：TIMER0 通道0比较事件 1：TIMER0 通道1比较事件 2：TIMER1 通道0比较事件 3：TIMER1 通道1比较事件 4：TIMER2 通道0比较事件 5：TIMER2 通道1比较事件 6：MCPWM TADC[2]比较事件 7：MCPWM TADC[3]比较事件

/* UTIMER_ECDx_CFG EncoderX配置寄存器 */
#define UTIMER_ECDx_CFG_FE_CNT_EN_BIT BIT10                                                 // [10] CCW+SIGN/CCW+CW两种模式下，是否在下降沿进行计数（上升沿总是计数）
#define UTIMER_ECDx_CFG_MODE_MAX      ((uint32_t)0x3)                                       // UTIMER_ECDx_CFG_MODE最大值
#define UTIMER_ECDx_CFG_MODE_POS      8                                                     // UTIMER_ECDx_CFG_MODE起始位
#define UTIMER_ECDx_CFG_MODE_MASK     (uint32_t)((uint32_t)0x3 << UTIMER_ECDx_CFG_MODE_POS) // UTIMER_ECDx_CFG_MODE位掩码
#define UTIMER_ECDx_CFG_MODE(x)       (uint32_t)(((x) & 0x3) << UTIMER_ECDx_CFG_MODE_POS)   // [9:8] EncoderX编码器模式选择 00：counting on T1， 01：counting on T1 & T2 以上两种模式都为正交编码信号计数模式 10：CCW+SIGN，符号加脉冲信号计数模式 11：CCW+CW，CCW+CW双脉冲信号计数模式

/* UTIMER_ECDx_TH EncoderX计数门限寄存器 */
#define UTIMER_ECDx_TH_ECDx_TH_MAX  ((uint32_t)0xFFFF)                                         // UTIMER_ECDx_TH_ECDx_TH最大值
#define UTIMER_ECDx_TH_ECDx_TH_POS  0                                                          // UTIMER_ECDx_TH_ECDx_TH起始位
#define UTIMER_ECDx_TH_ECDx_TH_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_ECDx_TH_ECDx_TH_POS) // UTIMER_ECDx_TH_ECDx_TH位掩码
#define UTIMER_ECDx_TH_ECDx_TH(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_ECDx_TH_ECDx_TH_POS)   // [15:0] EncoderX计数门限TH。编码器向上计数（增）到TH值后，再次向上计数会导致计数器回到0。编码器向下计数（减）到0值后，再次向下计数会导致计数器回到TH。

/* UTIMER_ECDx_CNT EncoderX计数值寄存器 */
#define UTIMER_ECDx_CNT_ECDx_CNT_MAX  ((uint32_t)0xFFFF)                                           // UTIMER_ECDx_CNT_ECDx_CNT最大值
#define UTIMER_ECDx_CNT_ECDx_CNT_POS  0                                                            // UTIMER_ECDx_CNT_ECDx_CNT起始位
#define UTIMER_ECDx_CNT_ECDx_CNT_MASK (uint32_t)((uint32_t)0xFFFF << UTIMER_ECDx_CNT_ECDx_CNT_POS) // UTIMER_ECDx_CNT_ECDx_CNT位掩码
#define UTIMER_ECDx_CNT_ECDx_CNT(x)   (uint32_t)(((x) & 0xFFFF) << UTIMER_ECDx_CNT_ECDx_CNT_POS)   // [15:0] EncoderX计数值。

/* UTIMER_IE 中断使能寄存器 */
#define UTIMER_IE_ENC1_OF_IE_BIT BIT15 // [15] Encoder1上溢出中断使能，高电平有效。当Encoder1计数器计数达到计数门限时，上计数事件触发上溢出中断。
#define UTIMER_IE_ENC1_UF_IE_BIT BIT14 // [14] Encoder1下溢出中断使能，高电平有效。当Encoder1计数器计数达到0时，下计数事件触发下溢出中断。
#define UTIMER_IE_ENC0_OF_IE_BIT BIT13 // [13] Encoder0上溢出中断使能，高电平有效。
#define UTIMER_IE_ENC0_UF_IE_BIT BIT12 // [12] Encoder0下溢出中断使能，高电平有效。
#define UTIMER_IE_T3_CH1_IE_BIT  BIT11 // [11] Timer3通道1比较/捕获中断使能，高电平有效。
#define UTIMER_IE_T3_CH0_IE_BIT  BIT10 // [10] Timer3通道0比较/捕获中断使能，高电平有效。
#define UTIMER_IE_T3_ZC_IE_BIT   BIT9  // [9] Timer3计数器过0中断使能，高电平有效。
#define UTIMER_IE_T2_CH1_IE_BIT  BIT8  // [8] Timer2通道1比较/捕获中断使能，高电平有效。
#define UTIMER_IE_T2_CH0_IE_BIT  BIT7  // [7] Timer2通道0比较/捕获中断使能，高电平有效。
#define UTIMER_IE_T2_ZC_IE_BIT   BIT6  // [6] Timer2计数器过0中断使能，高电平有效。
#define UTIMER_IE_T1_CH1_IE_BIT  BIT5  // [5] Timer1通道1比较/捕获中断使能，高电平有效。
#define UTIMER_IE_T1_CH0_IE_BIT  BIT4  // [4] Timer1通道0比较/捕获中断使能，高电平有效。
#define UTIMER_IE_T1_ZC_IE_BIT   BIT3  // [3] Timer1计数器过0中断使能，高电平有效。
#define UTIMER_IE_T0_CH1_IE_BIT  BIT2  // [2] Timer0通道1比较/捕获中断使能，高电平有效。
#define UTIMER_IE_T0_CH0_IE_BIT  BIT1  // [1] Timer0通道0比较/捕获中断使能，高电平有效。
#define UTIMER_IE_T0_ZC_IE_BIT   BIT0  // [0] Timer0计数器过0中断使能，高电平有效。

/* UTIMER_IF 中断标志寄存器 */
#define UTIMER_IF_ENC1_OF_IF_BIT BIT15 // [15] Encoder1上溢出中断标志，高电平有效，对此bit写1可清0此bit。当Encoder1计数器计数达到计数门限时，上计数事件触发上溢出中断。
#define UTIMER_IF_ENC1_UF_IF_BIT BIT14 // [14] Encoder1下溢出中断标志。高电平有效，对此bit写1可清0此bit。当Encoder1计数器计数达到0时，下计数事件触发下溢出中断。
#define UTIMER_IF_ENC0_OF_IF_BIT BIT13 // [13] Encoder0上溢出中断标志。高电平有效，对此bit写1可清0此bit。当Encoder0计数器计数达到计数门限时，上计数事件触发上溢出中断。
#define UTIMER_IF_ENC0_UF_IF_BIT BIT12 // [12] Encoder0下溢出中断标志。高电平有效，对此bit写1可清0此bit。当Encoder0计数器计数达到0时，下计数事件触发下溢出中断。
#define UTIMER_IF_T3_CH1_IF_BIT  BIT11 // [11] Timer3通道1比较/捕获中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T3_CH0_IF_BIT  BIT10 // [10] Timer3通道0比较/捕获中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T3_ZC_IF_BIT   BIT9  // [9] Timer3计数器过0中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T2_CH1_IF_BIT  BIT8  // [8] Timer2通道1比较/捕获中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T2_CH0_IF_BIT  BIT7  // [7] Timer2通道0比较/捕获中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T2_ZC_IF_BIT   BIT6  // [6] Timer2计数器过0中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T1_CH1_IF_BIT  BIT5  // [5] Timer1通道1比较/捕获中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T1_CH0_IF_BIT  BIT4  // [4] Timer1通道0比较/捕获中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T1_ZC_IF_BIT   BIT3  // [3] Timer1计数器过0中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T0_CH1_IF_BIT  BIT2  // [2] Timer0通道1比较/捕获中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T0_CH0_IF_BIT  BIT1  // [1] Timer0通道0比较/捕获中断标志。高电平有效，对此bit写1可清0此bit。
#define UTIMER_IF_T0_ZC_IF_BIT   BIT0  // [0] Timer0计数器过0中断标志。高电平有效，对此bit写1可清0此bit。

/* UTIMER_RE DMA请求使能寄存器 */
#define UTIMER_RE_T3_CH1_DMA_RE_BIT BIT11 // [11] Timer3通道1比较/捕获DMA请求使能，高电平有效。
#define UTIMER_RE_T3_CH0_DMA_RE_BIT BIT10 // [10] Timer3通道0比较/捕获DMA请求使能，高电平有效。
#define UTIMER_RE_T3_DMA_RE_BIT     BIT9  // [9] Timer3计数器过0 DMA请求使能，高电平有效。
#define UTIMER_RE_T2_CH1_DMA_RE_BIT BIT8  // [8] Timer2通道1比较/捕获DMA请求使能，高电平有效。
#define UTIMER_RE_T2_CH0_DMA_RE_BIT BIT7  // [7] Timer2通道0比较/捕获DMA请求使能，高电平有效。
#define UTIMER_RE_T2_DMA_RE_BIT     BIT6  // [6] Timer2计数器过0 DMA请求使能，高电平有效。
#define UTIMER_RE_T1_CH1_DMA_RE_BIT BIT5  // [5] Timer1通道1比较/捕获DMA请求使能，高电平有效。
#define UTIMER_RE_T1_CH0_DMA_RE_BIT BIT4  // [4] Timer1通道0比较/捕获DMA请求使能，高电平有效。
#define UTIMER_RE_T1_DMA_RE_BIT     BIT3  // [3] Timer1计数器过0 DMA请求使能，高电平有效。
#define UTIMER_RE_T0_CH1_DMA_RE_BIT BIT2  // [2] Timer0通道1比较/捕获DMA请求使能，高电平有效。
#define UTIMER_RE_T0_CH0_DMA_RE_BIT BIT1  // [1] Timer0通道0比较/捕获DMA请求使能，高电平有效。
#define UTIMER_RE_T0_DMA_RE_BIT     BIT0  // [0] Timer0计数器过0 DMA请求使能，高电平有效。

/* HALL_CFG HALL模块配置寄存器 */
#define HALL_CFG_SW_IE_BIT    BIT30                                                // [30] 软件触发HALL信号变化中断使能，高电平有效。有效此位后，INFO[18]写1，将手动产生HALL信号变化中断。
#define HALL_CFG_OV_IE_BIT    BIT29                                                // [29] HALL计数器溢出中断使能开关。默认关闭。 1，使能 0，关闭
#define HALL_CFG_CHG_IE_BIT   BIT28                                                // [28] HALL信号变化中断使能开关。默认关闭。 1，使能 0，关闭
#define HALL_CFG_HALL_EN_BIT  BIT24                                                // [24] HALL模块使能开关。默认关闭。 1，使能 0，关闭
#define HALL_CFG_FIL_75_BIT   BIT20                                                // [20] 7/5滤波开关（连续采样7次，5次值一致）。默认关闭。 1，使能 0，关闭
#define HALL_CFG_CLK_DIV_MAX  ((uint32_t)0x3)                                      // HALL_CFG_CLK_DIV最大值
#define HALL_CFG_CLK_DIV_POS  16                                                   // HALL_CFG_CLK_DIV起始位
#define HALL_CFG_CLK_DIV_MASK (uint32_t)((uint32_t)0x3 << HALL_CFG_CLK_DIV_POS)    // HALL_CFG_CLK_DIV位掩码
#define HALL_CFG_CLK_DIV(x)   (uint32_t)(((x) & 0x3) << HALL_CFG_CLK_DIV_POS)      // [17:16] HALL时钟分频系数 00：不分频 01：2分频 10：4分频 11：8分频
#define HALL_CFG_FIL_LEN_MAX  ((uint32_t)0x7FFF)                                   // HALL_CFG_FIL_LEN最大值
#define HALL_CFG_FIL_LEN_POS  0                                                    // HALL_CFG_FIL_LEN起始位
#define HALL_CFG_FIL_LEN_MASK (uint32_t)((uint32_t)0x7FFF << HALL_CFG_FIL_LEN_POS) // HALL_CFG_FIL_LEN位掩码
#define HALL_CFG_FIL_LEN(x)   (uint32_t)(((x) & 0x7FFF) << HALL_CFG_FIL_LEN_POS)   // [14:0] 滤波宽度，低于对应脉冲宽度的信号将被硬件自动过滤掉。滤波宽度的计算公式为[14:0]+ 1。

/* HALL_INFO HALL模块信息寄存器 */
#define HALL_INFO_SW_IF_BIT     BIT18                                               // [18] 软件触发HALL信号变化中断。写1触发，自动清零。当HALL_CFG.SW_IE=1时，向SW_IF写1可以触发CHG_IF置位。需要使能HALL_CFG.CHG_IE，才能产生HALL中断。
#define HALL_INFO_OV_IF_BIT     BIT17                                               // [17] HALL计数器溢出事件标志，写1清空
#define HALL_INFO_CHG_IF_BIT    BIT16                                               // [16] HALL信号变化事件标志，写1清空
#define HALL_INFO_RAW_DATA_MAX  ((uint32_t)0x7)                                     // HALL_INFO_RAW_DATA最大值
#define HALL_INFO_RAW_DATA_POS  8                                                   // HALL_INFO_RAW_DATA起始位
#define HALL_INFO_RAW_DATA_MASK (uint32_t)((uint32_t)0x7 << HALL_INFO_RAW_DATA_POS) // HALL_INFO_RAW_DATA位掩码
#define HALL_INFO_RAW_DATA(x)   (uint32_t)(((x) & 0x7) << HALL_INFO_RAW_DATA_POS)   // [10:8] HALL值，未滤波结果
#define HALL_INFO_FLT_DATA_MAX  ((uint32_t)0x7)                                     // HALL_INFO_FLT_DATA最大值
#define HALL_INFO_FLT_DATA_POS  0                                                   // HALL_INFO_FLT_DATA起始位
#define HALL_INFO_FLT_DATA_MASK (uint32_t)((uint32_t)0x7 << HALL_INFO_FLT_DATA_POS) // HALL_INFO_FLT_DATA位掩码
#define HALL_INFO_FLT_DATA(x)   (uint32_t)(((x) & 0x7) << HALL_INFO_FLT_DATA_POS)   // [2:0] HALL值，滤波结果

/* HALL_WIDTH HALL宽度计数值寄存器 */
#define HALL_WIDTH_CAP_CNT_MAX  ((uint32_t)0xFFFFFF)                                     // HALL_WIDTH_CAP_CNT最大值
#define HALL_WIDTH_CAP_CNT_POS  0                                                        // HALL_WIDTH_CAP_CNT起始位
#define HALL_WIDTH_CAP_CNT_MASK (uint32_t)((uint32_t)0xFFFFFF << HALL_WIDTH_CAP_CNT_POS) // HALL_WIDTH_CAP_CNT位掩码
#define HALL_WIDTH_CAP_CNT(x)   (uint32_t)(((x) & 0xFFFFFF) << HALL_WIDTH_CAP_CNT_POS)   // [23:0] HALL 宽度计数器值

/* HALL_TH HALL模块计数器门限值寄存器 */
#define HALL_TH_TH_MAX  ((uint32_t)0xFFFFFF)                             // HALL_TH_TH最大值
#define HALL_TH_TH_POS  0                                                // HALL_TH_TH起始位
#define HALL_TH_TH_MASK (uint32_t)((uint32_t)0xFFFFFF << HALL_TH_TH_POS) // HALL_TH_TH位掩码
#define HALL_TH_TH(x)   (uint32_t)(((x) & 0xFFFFFF) << HALL_TH_TH_POS)   // [23:0] HALL计数器门限值

/* HALL_CNT HALL计数寄存器 */
#define HALL_CNT_CNT_MAX  ((uint32_t)0xFFFFFF)                               // HALL_CNT_CNT最大值
#define HALL_CNT_CNT_POS  0                                                  // HALL_CNT_CNT起始位
#define HALL_CNT_CNT_MASK (uint32_t)((uint32_t)0xFFFFFF << HALL_CNT_CNT_POS) // HALL_CNT_CNT位掩码
#define HALL_CNT_CNT(x)   (uint32_t)(((x) & 0xFFFFFF) << HALL_CNT_CNT_POS)   // [23:0] HALL计数值，写入任意值可清零

/* MCPWM_TH00 */
#define MCPWM_TH00_TH00_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TH00_TH00最大值
#define MCPWM_TH00_TH00_POS  0                                                   // MCPWM_TH00_TH00起始位
#define MCPWM_TH00_TH00_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TH00_TH00_POS) // MCPWM_TH00_TH00位掩码
#define MCPWM_TH00_TH00(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TH00_TH00_POS)   // [15:0] MCPWM CH0_P比较门限值，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TH01 */
#define MCPWM_TH01_TH01_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TH01_TH01最大值
#define MCPWM_TH01_TH01_POS  0                                                   // MCPWM_TH01_TH01起始位
#define MCPWM_TH01_TH01_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TH01_TH01_POS) // MCPWM_TH01_TH01位掩码
#define MCPWM_TH01_TH01(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TH01_TH01_POS)   // [15:0] MCPWM CH0_N比较门限值，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TH10 */
#define MCPWM_TH10_TH10_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TH10_TH10最大值
#define MCPWM_TH10_TH10_POS  0                                                   // MCPWM_TH10_TH10起始位
#define MCPWM_TH10_TH10_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TH10_TH10_POS) // MCPWM_TH10_TH10位掩码
#define MCPWM_TH10_TH10(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TH10_TH10_POS)   // [15:0] MCPWM CH1_P比较门限值，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TH11 */
#define MCPWM_TH11_TH11_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TH11_TH11最大值
#define MCPWM_TH11_TH11_POS  0                                                   // MCPWM_TH11_TH11起始位
#define MCPWM_TH11_TH11_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TH11_TH11_POS) // MCPWM_TH11_TH11位掩码
#define MCPWM_TH11_TH11(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TH11_TH11_POS)   // [15:0] MCPWM CH1_N比较门限值，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TH20 */
#define MCPWM_TH20_TH20_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TH20_TH20最大值
#define MCPWM_TH20_TH20_POS  0                                                   // MCPWM_TH20_TH20起始位
#define MCPWM_TH20_TH20_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TH20_TH20_POS) // MCPWM_TH20_TH20位掩码
#define MCPWM_TH20_TH20(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TH20_TH20_POS)   // [15:0] MCPWM CH2_P比较门限值，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TH21 */
#define MCPWM_TH21_TH21_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TH21_TH21最大值
#define MCPWM_TH21_TH21_POS  0                                                   // MCPWM_TH21_TH21起始位
#define MCPWM_TH21_TH21_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TH21_TH21_POS) // MCPWM_TH21_TH21位掩码
#define MCPWM_TH21_TH21(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TH21_TH21_POS)   // [15:0] MCPWM CH2_N比较门限值，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TH30 */
#define MCPWM_TH30_TH30_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TH30_TH30最大值
#define MCPWM_TH30_TH30_POS  0                                                   // MCPWM_TH30_TH30起始位
#define MCPWM_TH30_TH30_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TH30_TH30_POS) // MCPWM_TH30_TH30位掩码
#define MCPWM_TH30_TH30(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TH30_TH30_POS)   // [15:0] MCPWM CH3_P比较门限值，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TH31 */
#define MCPWM_TH31_TH31_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TH31_TH31最大值
#define MCPWM_TH31_TH31_POS  0                                                   // MCPWM_TH31_TH31起始位
#define MCPWM_TH31_TH31_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TH31_TH31_POS) // MCPWM_TH31_TH31位掩码
#define MCPWM_TH31_TH31(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TH31_TH31_POS)   // [15:0] MCPWM CH3_N比较门限值，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TMR0 */
#define MCPWM_TMR0_TMR0_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TMR0_TMR0最大值
#define MCPWM_TMR0_TMR0_POS  0                                                   // MCPWM_TMR0_TMR0起始位
#define MCPWM_TMR0_TMR0_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TMR0_TMR0_POS) // MCPWM_TMR0_TMR0位掩码
#define MCPWM_TMR0_TMR0(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TMR0_TMR0_POS)   // [15:0] ADC采样定时器比较门限0寄存器，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TMR1 */
#define MCPWM_TMR1_TMR1_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TMR1_TMR1最大值
#define MCPWM_TMR1_TMR1_POS  0                                                   // MCPWM_TMR1_TMR1起始位
#define MCPWM_TMR1_TMR1_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TMR1_TMR1_POS) // MCPWM_TMR1_TMR1位掩码
#define MCPWM_TMR1_TMR1(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TMR1_TMR1_POS)   // [15:0] ADC采样定时器比较门限1寄存器，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TMR2 */
#define MCPWM_TMR2_TMR2_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TMR2_TMR2最大值
#define MCPWM_TMR2_TMR2_POS  0                                                   // MCPWM_TMR2_TMR2起始位
#define MCPWM_TMR2_TMR2_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TMR2_TMR2_POS) // MCPWM_TMR2_TMR2位掩码
#define MCPWM_TMR2_TMR2(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TMR2_TMR2_POS)   // [15:0] ADC采样定时器比较门限2寄存器，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。

/* MCPWM_TMR3 */
#define MCPWM_TMR3_TMR3_MAX  ((uint32_t)0xFFFF)                                  // MCPWM_TMR3_TMR3最大值
#define MCPWM_TMR3_TMR3_POS  0                                                   // MCPWM_TMR3_TMR3起始位
#define MCPWM_TMR3_TMR3_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_TMR3_TMR3_POS) // MCPWM_TMR3_TMR3位掩码
#define MCPWM_TMR3_TMR3(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_TMR3_TMR3_POS)   // [15:0] ADC采样定时器比较门限3寄存器，16位有符号数；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。。

/* MCPWM_TH */
#define MCPWM_TH_TH_MAX  ((uint32_t)0x7FFF)                              // MCPWM_TH_TH最大值
#define MCPWM_TH_TH_POS  0                                               // MCPWM_TH_TH起始位
#define MCPWM_TH_TH_MASK (uint32_t)((uint32_t)0x7FFF << MCPWM_TH_TH_POS) // MCPWM_TH_TH位掩码
#define MCPWM_TH_TH(x)   (uint32_t)(((x) & 0x7FFF) << MCPWM_TH_TH_POS)   // [14:0] MCPWM计数器门限值，15位无符号数，MCPWM实际运行系统中的计数器从-TH计数到TH；发生更新事件后，本寄存器加载到MCPWM实际运行系统中。。

/* MCPWM_UPDATE */
#define MCPWM_UPDATE_TH_UPDATE_BIT   BIT12 // [12] 手动将加载MCPWM_TH寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TMR3_UPDATE_BIT BIT11 // [11] 手动将加载MCPWM_TMR3寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TMR2_UPDATE_BIT BIT10 // [10] 手动将加载MCPWM_TMR2寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TMR1_UPDATE_BIT BIT9  // [9] 手动将加载MCPWM_TMR1寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TMR0_UPDATE_BIT BIT8  // [8] 手动将加载MCPWM_TMR0寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TH31_UPDATE_BIT BIT7  // [7] 手动将加载MCPWM_TH31寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TH30_UPDATE_BIT BIT6  // [6] 手动将加载MCPWM_TH30寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TH21_UPDATE_BIT BIT5  // [5] 手动将加载MCPWM_TH21寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TH20_UPDATE_BIT BIT4  // [4] 手动将加载MCPWM_TH20寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TH11_UPDATE_BIT BIT3  // [3] 手动将加载MCPWM_TH11寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TH10_UPDATE_BIT BIT2  // [2] 手动将加载MCPWM_TH10寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TH01_UPDATE_BIT BIT1  // [1] 手动将加载MCPWM_TH01寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。
#define MCPWM_UPDATE_TH00_UPDATE_BIT BIT0  // [0] 手动将加载MCPWM_TH00寄存器的内容到MCPWM运行系统中。 1：加载；0：不加载。

/* MCPWM_IE */
#define MCPWM_IE_SHADE_IE_BIT BIT14 // [14] MCPWM_TH/MCPWM_TH00~MCPWM_TH31/MCPWM_TMR0~MCPWM_TMR3等寄存器更新到MCPWM实际运行系统的中断源使能。 1，使能；0，关闭。
#define MCPWM_IE_TMR3_IE_BIT  BIT13 // [13] MCPWM实际运行系统中计数器的计数值等于MCPWM_TMR3中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TMR2_IE_BIT  BIT12 // [12] MCPWM实际运行系统中计数器的计数值等于MCPWM_TMR2中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TMR1_IE_BIT  BIT11 // [11] MCPWM实际运行系统中计数器的计数值等于MCPWM_TMR1中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TMR0_IE_BIT  BIT10 // [10] MCPWM实际运行系统中计数器的计数值等于MCPWM_TMR0中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TH31_IE_BIT  BIT9  // [9] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH31中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TH30_IE_BIT  BIT8  // [8] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH30中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TH21_IE_BIT  BIT7  // [7] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH21中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TH20_IE_BIT  BIT6  // [6] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH20中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TH11_IE_BIT  BIT5  // [5] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH11中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TH10_IE_BIT  BIT4  // [4] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH10中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TH01_IE_BIT  BIT3  // [3] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH01中断源使能。1，使能；0，关闭。
#define MCPWM_IE_TH00_IE_BIT  BIT2  // [2] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH00中断源使能。1，使能；0，关闭。
#define MCPWM_IE_T1_IE_BIT    BIT1  // [1] t1事件，计数器的计数值到达0中断源使能。 1，使能；0，关闭。
#define MCPWM_IE_T0_IE_BIT    BIT0  // [0] t0事件，计数器的计数值回到MCPWM_TH中断源使能。 1，使能；0，关闭。

/* MCPWM_IF */
#define MCPWM_IF_SHADE_IF_BIT BIT14 // [14] MCPWM_TH/MCPWM_TH00~MCPWM_TH31/MCPWM_TMR0~MCPWM_TMR3等寄存器更新到MCPWM实际运行系统的中断源事件。 1，发生；0，没发生。写1清零。
#define MCPWM_IF_TMR3_IF_BIT  BIT13 // [13] MCPWM实际运行系统中计数器的计数值等于MCPWM_TMR3中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TMR2_IF_BIT  BIT12 // [12] MCPWM实际运行系统中计数器的计数值等于MCPWM_TMR2中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TMR1_IF_BIT  BIT11 // [11] MCPWM实际运行系统中计数器的计数值等于MCPWM_TMR1中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TMR0_IF_BIT  BIT10 // [10] MCPWM实际运行系统中计数器的计数值等于MCPWM_TMR0中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TH31_IF_BIT  BIT9  // [9] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH31中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TH30_IF_BIT  BIT8  // [8] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH30中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TH21_IF_BIT  BIT7  // [7] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH21中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TH20_IF_BIT  BIT6  // [6] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH20中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TH11_IF_BIT  BIT5  // [5] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH11中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TH10_IF_BIT  BIT4  // [4] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH10中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TH01_IF_BIT  BIT3  // [3] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH01中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_TH00_IF_BIT  BIT2  // [2] MCPWM实际运行系统中计数器的计数值等于MCPWM_TH00中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_IF_T1_IF_BIT    BIT1  // [1] t1事件，计数器的计数值到达0中断源事件。 1，发生；0，没发生。写1清零。
#define MCPWM_IF_T0_IF_BIT    BIT0  // [0] t0事件，计数器的计数值回到MCPWM_TH中断源事件。 1，发生；0，没发生。写1清零。

/* MCPWM_EIE */
#define MCPWM_EIE_FAIL1_IE_BIT     BIT5 // [5] FAIL1中断源使能。1，使能；0，关闭。
#define MCPWM_EIE_FAIL0_IE_BIT     BIT4 // [4] FAIL0中断源使能。1，使能；0，关闭。
#define MCPWM_EIE_CH3_SHORT_IE_BIT BIT3 // [3] MCPWM CH3_P和CH3_N同时有效，中断源使能。1，使能；0，关闭。
#define MCPWM_EIE_CH2_SHORT_IE_BIT BIT2 // [2] MCPWM CH2_P和CH2_N同时有效，中断源使能。1，使能；0，关闭。
#define MCPWM_EIE_CH1_SHORT_IE_BIT BIT1 // [1] MCPWM CH1_P和CH1_N同时有效，中断源使能。1，使能；0，关闭。
#define MCPWM_EIE_CH0_SHORT_IE_BIT BIT0 // [0] MCPWM CH0_P和CH0_N同时有效，中断源使能。1，使能；0，关闭。

/* MCPWM_EIF */
#define MCPWM_EIF_FAIL1_IF_BIT     BIT5 // [5] FAIL1中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_EIF_FAIL0_IF_BIT     BIT4 // [4] FAIL0中断源事件。1，发生；0，没发生。写1清零。
#define MCPWM_EIF_CH3_SHORT_IF_BIT BIT3 // [3] MCPWM CH3_P和CH3_N同时有效，中断源事件。 1，发生；0，没发生。写1清零。
#define MCPWM_EIF_CH2_SHORT_IF_BIT BIT2 // [2] MCPWM CH2_P和CH2_N同时有效，中断源事件。 1，发生；0，没发生。写1清零。
#define MCPWM_EIF_CH1_SHORT_IF_BIT BIT1 // [1] MCPWM CH1_P和CH1_N同时有效，中断源事件。 1，发生；0，没发生。写1清零。
#define MCPWM_EIF_CH0_SHORT_IF_BIT BIT0 // [0] MCPWM CH0_P和CH0_N同时有效，中断源事件。 1，发生；0，没发生。写1清零。

/* MCPWM_RE */
#define MCPWM_RE_ZC_RE_BIT   BIT5 // [5] DMA请求使能信号。过零事件请求。写1，使能；写0，关闭。
#define MCPWM_RE_STOV_RE_BIT BIT4 // [4] DMA请求使能信号。起点事件请求。写1，使能；写0，关闭。
#define MCPWM_RE_TMR3_RE_BIT BIT3 // [3] DMA请求使能信号。ADC通道3请求。写1，使能；写0，关闭。
#define MCPWM_RE_TMR2_RE_BIT BIT2 // [2] DMA请求使能信号。ADC通道2请求。写1，使能；写0，关闭。
#define MCPWM_RE_TMR1_RE_BIT BIT1 // [1] DMA请求使能信号。ADC通道1请求。写1，使能；写0，关闭。
#define MCPWM_RE_TMR0_RE_BIT BIT0 // [0] DMA请求使能信号。ADC通道0请求。写1，使能；写0，关闭。

/* MCPWM_PP */
#define MCPWM_PP_IO3_PPE_BIT BIT3 // [3] IO3推挽模式使能信号。写1，使能；写0，关闭。
#define MCPWM_PP_IO2_PPE_BIT BIT2 // [2] IO2推挽模式使能信号。写1，使能；写0，关闭。
#define MCPWM_PP_IO1_PPE_BIT BIT1 // [1] IO1推挽模式使能信号。写1，使能；写0，关闭。
#define MCPWM_PP_IO0_PPE_BIT BIT0 // [0] IO0推挽模式使能信号。写1，使能；写0，关闭。

/* MCPWM_IO01 */
#define MCPWM_IO01_CH1_WM_BIT     BIT15 // [15] CH1工作模式选择。1：Edge模式；0：互补模式。
#define MCPWM_IO01_CH1_PN_SW_BIT  BIT14 // [14] CH1的P和N通道输出互换选择。即P通道信号最后从N通道输出，N通道的信号最后从P通道输出。1：互换；0：不互换。
#define MCPWM_IO01_CH1_SCTRLP_BIT BIT13 // [13] 当CH1_PS=1时，输出到CH1 P通道的值。
#define MCPWM_IO01_CH1_SCTRLN_BIT BIT12 // [12] 当CH1_NS=1时，输出到CH1 N通道的值。
#define MCPWM_IO01_CH1_PS_BIT     BIT11 // [11] CH1 P来源。1：来自CH1_SCTRLP；0：MCPWM内部计数器产生。
#define MCPWM_IO01_CH1_NS_BIT     BIT10 // [10] CH1 N来源。1：来自CH1_SCTRLN；0：MCPWM内部计数器产生。
#define MCPWM_IO01_CH1_PP_BIT     BIT9  // [9] CH1 P极性选择。1：CH1 P信号取反输出；0：CH1 P信号正常输出。
#define MCPWM_IO01_CH1_NP_BIT     BIT8  // [8] CH1 N极性选择。1：CH1 N信号取反输出；0：CH1 N信号正常输出。
#define MCPWM_IO01_CH0_WM_BIT     BIT7  // [7] CH0工作模式选择。1：Edge模式；0：互补模式。
#define MCPWM_IO01_CH0_PN_SW_BIT  BIT6  // [6] CH0的P和N通道输出互换选择。即P通道信号最后从N通道输出，N通道的信号最后从P通道输出。1：互换；0：不互换。
#define MCPWM_IO01_CH0_SCTRLP_BIT BIT5  // [5] 当CH0_PS =1时，输出到CH0 P通道的值。
#define MCPWM_IO01_CH0_SCTRLN_BIT BIT4  // [4] 当CH0_NS =1时，输出到CH0 N通道的值。
#define MCPWM_IO01_CH0_PS_BIT     BIT3  // [3] CH0 P来源。1：来自CH0_SCTRLP；0：MCPWM实际运行系统中计数器产生。
#define MCPWM_IO01_CH0_NS_BIT     BIT2  // [2] CH0 N来源。1：来自CH0_SCTRLN；0：MCPWM实际运行系统中计数器产生。
#define MCPWM_IO01_CH0_PP_BIT     BIT1  // [1] CH0 P极性选择。1：CH0 P信号取反输出；0：CH0 P信号正常输出。
#define MCPWM_IO01_CH0_NP_BIT     BIT0  // [0] CH0 N极性选择。1：CH0 N信号取反输出；0：CH0 N信号正常输出。极性选择跟随通道交换，例如CH0 N选择取反输出，同时选择了通道交换，则交换后的CH0 N仍是取反输出。

/* MCPWM_IO23 */
#define MCPWM_IO23_CH3_WM_BIT     BIT15 // [15] CH3工作模式选择。1：Edge模式；0：互补模式。
#define MCPWM_IO23_CH3_PN_SW_BIT  BIT14 // [14] CH3的P和N通道输出互换选择。即P通道信号最后从N通道输出，N通道的信号最后从P通道输出。1：互换；0：不互换。
#define MCPWM_IO23_CH3_SCTRLP_BIT BIT13 // [13] 当CH3_PS =1时，输出到CH3 P通道的值。
#define MCPWM_IO23_CH3_SCTRLN_BIT BIT12 // [12] 当CH3_NS =1时，输出到CH3 N通道的值。
#define MCPWM_IO23_CH3_PS_BIT     BIT11 // [11] CH3 P来源。1：来自CH3_SCTRLP；0：MCPWM实际运行系统中计数器产生。
#define MCPWM_IO23_CH3_NS_BIT     BIT10 // [10] CH3 N来源。1：来自CH3_SCTRLN；0：MCPWM实际运行系统中计数器产生。
#define MCPWM_IO23_CH3_PP_BIT     BIT9  // [9] CH3 P极性选择。1：CH3 P信号取反输出；0：CH3 P信号正常输出。
#define MCPWM_IO23_CH3_NP_BIT     BIT8  // [8] CH3 N极性选择。1：CH3 N信号取反输出；0：CH3 N信号正常输出。
#define MCPWM_IO23_CH2_WM_BIT     BIT7  // [7] CH2工作模式选择。1：Edge模式；0：互补模式。
#define MCPWM_IO23_CH2_PN_SW_BIT  BIT6  // [6] CH2的P和N通道输出互换选择。即P通道信号最后从N通道输出，N通道的信号最后从P通道输出。1：互换；0：不互换。
#define MCPWM_IO23_CH2_SCTRLP_BIT BIT5  // [5] 当CH2_PS =1时，输出到CH2 P通道的值。
#define MCPWM_IO23_CH2_SCTRLN_BIT BIT4  // [4] 当CH2_NS =1时，输出到CH2 N通道的值。
#define MCPWM_IO23_CH2_PS_BIT     BIT3  // [3] CH2 P来源。1：来自CH2_SCTRLP；0：MCPWM实际运行系统中计数器产生。
#define MCPWM_IO23_CH2_NS_BIT     BIT2  // [2] CH2 N来源。1：来自CH2_SCTRLN；0：MCPWM实际运行系统中计数器产生。
#define MCPWM_IO23_CH20_PP_BIT    BIT1  // [1] CH2 P极性选择。1：CH2 P信号取反输出；0：CH2 P信号正常输出。
#define MCPWM_IO23_CH2_NP_BIT     BIT0  // [0] CH2 N极性选择。1：CH2 N信号取反输出；0：CH2 N信号正常输出。 极性选择跟随通道交换，例如CH0 N选择取反输出，同时选择了通道交换，则交换后的CH0 N仍是取反输出。

/* MCPWM_SDCFG */
#define MCPWM_SDCFG_AUTO_ERR_CLR_BIT BIT6                                                     // [6] AUTO_ERR_CLR更新事件是否自动清除MCPWM_EIF[5:4]并置位MOE，恢复MCPWM信号输出。 1：使能自动故障清除功能；0：关闭自动故障清除功能。
#define MCPWM_SDCFG_T1_UPDATE_EN_BIT BIT5                                                     // [5] t1（过零）事件更新使能。1：使能；0，关闭。
#define MCPWM_SDCFG_T0_UPDATE_EN_BIT BIT4                                                     // [4] t0（起点）事件更新使能。1：使能；0，关闭。
#define MCPWM_SDCFG_UPDATE_INTV_MAX  ((uint32_t)0xF)                                          // MCPWM_SDCFG_UPDATE_INTV最大值
#define MCPWM_SDCFG_UPDATE_INTV_POS  0                                                        // MCPWM_SDCFG_UPDATE_INTV起始位
#define MCPWM_SDCFG_UPDATE_INTV_MASK (uint32_t)((uint32_t)0xF << MCPWM_SDCFG_UPDATE_INTV_POS) // MCPWM_SDCFG_UPDATE_INTV位掩码
#define MCPWM_SDCFG_UPDATE_INTV(x)   (uint32_t)(((x) & 0xF) << MCPWM_SDCFG_UPDATE_INTV_POS)   // [3:0] 更新间隔。t0/t1发生次数同UPDATE_INTV+1相等时，MCPWM系统自动触发MCPWM_TH（包括THxx）和MCPWM_TMR寄存器加载到MCPWM运行系统的操作。若B[5]和B[4]均关闭，将不会触发此类型加载，只能手动触发加载。

/* MCPWM_TCLK */
#define MCPWM_TCLK_CMP_FLT_CLKDIV_MAX  ((uint32_t)0xF)                                            // MCPWM_TCLK_CMP_FLT_CLKDIV最大值
#define MCPWM_TCLK_CMP_FLT_CLKDIV_POS  12                                                         // MCPWM_TCLK_CMP_FLT_CLKDIV起始位
#define MCPWM_TCLK_CMP_FLT_CLKDIV_MASK (uint32_t)((uint32_t)0xF << MCPWM_TCLK_CMP_FLT_CLKDIV_POS) // MCPWM_TCLK_CMP_FLT_CLKDIV位掩码
#define MCPWM_TCLK_CMP_FLT_CLKDIV(x)   (uint32_t)(((x) & 0xF) << MCPWM_TCLK_CMP_FLT_CLKDIV_POS)   // [15:12] 比较器输出的滤波时钟分频寄存器，基于系统时钟分频，影响MCPWM_FAIL[1:0]。计算公式如下： 系统时钟 / (B[15:12]+ 1)。分频范围是1-16。
#define MCPWM_TCLK_IO_FLT_CLKDIV_MAX   ((uint32_t)0xF)                                            // MCPWM_TCLK_IO_FLT_CLKDIV最大值
#define MCPWM_TCLK_IO_FLT_CLKDIV_POS   8                                                          // MCPWM_TCLK_IO_FLT_CLKDIV起始位
#define MCPWM_TCLK_IO_FLT_CLKDIV_MASK  (uint32_t)((uint32_t)0xF << MCPWM_TCLK_IO_FLT_CLKDIV_POS)  // MCPWM_TCLK_IO_FLT_CLKDIV位掩码
#define MCPWM_TCLK_IO_FLT_CLKDIV(x)    (uint32_t)(((x) & 0xF) << MCPWM_TCLK_IO_FLT_CLKDIV_POS)    // [11:8] GPIO输入的滤波时钟分频寄存器，基于系统时钟分频，影响MCPWM_FAIL[1:0]。计算公式如下： 系统时钟 / (B[11:8]+ 1)。分频范围是1-16。
#define MCPWM_TCLK_BASE_CNT_EN_BIT     BIT3                                                       // [3] MCPWM实际运行计数器使能开关。1：使能；0：关闭。
#define MCPWM_TCLK_CLK_EN_BIT          BIT2                                                       // [2] MCPWM工作时钟使能。1：使能；0：关闭。
#define MCPWM_TCLK_CLK_DIV_MAX         ((uint32_t)0x3)                                            // MCPWM_TCLK_CLK_DIV最大值
#define MCPWM_TCLK_CLK_DIV_POS         0                                                          // MCPWM_TCLK_CLK_DIV起始位
#define MCPWM_TCLK_CLK_DIV_MASK        (uint32_t)((uint32_t)0x3 << MCPWM_TCLK_CLK_DIV_POS)        // MCPWM_TCLK_CLK_DIV位掩码
#define MCPWM_TCLK_CLK_DIV(x)          (uint32_t)(((x) & 0x3) << MCPWM_TCLK_CLK_DIV_POS)          // [1:0] MCPWM工作时钟分频寄存器。 0：系统时钟 1：系统时钟/2 2：系统时钟/4 3：系统时钟/8

/* MCPWM_FAIL */
#define MCPWM_FAIL_CH3N_DEFAULT_BIT BIT15 // [15] CH3 N通道默认值
#define MCPWM_FAIL_CH3P_DEFAULT_BIT BIT14 // [14] CH3 P通道默认值
#define MCPWM_FAIL_CH2N_DEFAULT_BIT BIT13 // [13] CH2 N通道默认值
#define MCPWM_FAIL_CH2P_DEFAULT_BIT BIT12 // [12] CH2 P通道默认值
#define MCPWM_FAIL_CH1N_DEFAULT_BIT BIT11 // [11] CH1 N通道默认值
#define MCPWM_FAIL_CH1P_DEFAULT_BIT BIT10 // [10] CH1 P通道默认值
#define MCPWM_FAIL_CH0N_DEFAULT_BIT BIT9  // [9] CH0 N通道默认值
#define MCPWM_FAIL_CH0P_DEFAULT_BIT BIT8  // [8] CH0 P通道默认值。当发生FAIL事件或MOE为0时，相应通道输出默认电平。默认电平输出不受MCPWM_IO01和MCPWM_IO23的 BIT0、BIT1、BIT8、BIT9、BIT6、BIT14通道交换和极性控制的影响，直接控制通道输出。
#define MCPWM_FAIL_HALT_PRT_BIT     BIT7  // [7] CPU进入HALT状态，MCPWM输出值选择。 1：正常输出；0：强制MCPWM输出保护值。
#define MCPWM_FAIL_MCPWM_OE_BIT     BIT6  // [6] MOE控制MCPWM CH P和N输出值。 1：输出MCPWM产生的正常信号 0：输出CHxN_DEFAULT和CHxP_DEFAULT默认值，此默认值不受极性/通道选择等控制。 MCPWM_EIF.FAIL1_IF和MCPWM_EIF.FAIL0_IF任意一位变1将触发MCPWM_OE变成0，输出默认值。
#define MCPWM_FAIL_FAIL1_EN_BIT     BIT5  // [5] FAIL1输入使能。1：使能；0：关闭。
#define MCPWM_FAIL_FAIL0_EN_BIT     BIT4  // [4] FAIL0输入使能。1：使能；0：关闭。
#define MCPWM_FAIL_FAIL1_POL_BIT    BIT3  // [3] FAIL1极性选择。1：信号极性取反输入，信号输入低为有效电平；0：信号极性正常输入，信号输入高为有效电平。
#define MCPWM_FAIL_FAIL0_POL_BIT    BIT2  // [2] FAIL0极性选择。1：信号极性取反输入，信号输入低为有效电平；0：信号极性正常输入，信号输入高为有效电平。
#define MCPWM_FAIL_FAIL1_SEL_BIT    BIT1  // [1] FAIL1来源选择。1：比较器1的结果；0：来自GPIO第1路。
#define MCPWM_FAIL_FAIL0_SEL_BIT    BIT0  // [0] FAIL0来源选择。1：比较器0的结果；0：来自GPIO第0路。

/* MCPWM_PRT */
#define MCPWM_PRT_PRT_MAX  ((uint32_t)0xFFFF)                                // MCPWM_PRT_PRT最大值
#define MCPWM_PRT_PRT_POS  0                                                 // MCPWM_PRT_PRT起始位
#define MCPWM_PRT_PRT_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_PRT_PRT_POS) // MCPWM_PRT_PRT位掩码
#define MCPWM_PRT_PRT(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_PRT_PRT_POS)   // [15:0] 写入0xDEAD，解除MCPWM寄存器写保护；写入其它值，MCPWM寄存器进入写保护。

/* MCPWM_CNT */
#define MCPWM_CNT_CNT_MAX  ((uint32_t)0xFFFF)                                // MCPWM_CNT_CNT最大值
#define MCPWM_CNT_CNT_POS  0                                                 // MCPWM_CNT_CNT起始位
#define MCPWM_CNT_CNT_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_CNT_CNT_POS) // MCPWM_CNT_CNT位掩码
#define MCPWM_CNT_CNT(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_CNT_CNT_POS)   // [15:0] MCPWM实际运行系统中计数器的值。实际读出的计数范围为0x8000-TH ~ 0x8000+TH，即读出值与MCPWM内部CNT计数值存在0x8000的偏移

/* MCPWM_DTH00 */
#define MCPWM_DTH00_DTH00_MAX  ((uint32_t)0xFFFF)                                    // MCPWM_DTH00_DTH00最大值
#define MCPWM_DTH00_DTH00_POS  0                                                     // MCPWM_DTH00_DTH00起始位
#define MCPWM_DTH00_DTH00_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_DTH00_DTH00_POS) // MCPWM_DTH00_DTH00位掩码
#define MCPWM_DTH00_DTH00(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_DTH00_DTH00_POS)   // [15:0] MCPWM CH0 P通道死区宽度控制寄存器，10bit无符号数

/* MCPWM_DTH01 */
#define MCPWM_DTH01_DTH01_MAX  ((uint32_t)0xFFFF)                                    // MCPWM_DTH01_DTH01最大值
#define MCPWM_DTH01_DTH01_POS  0                                                     // MCPWM_DTH01_DTH01起始位
#define MCPWM_DTH01_DTH01_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_DTH01_DTH01_POS) // MCPWM_DTH01_DTH01位掩码
#define MCPWM_DTH01_DTH01(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_DTH01_DTH01_POS)   // [15:0] MCPWM CH0 N通道死区宽度控制寄存器，10bit无符号数

/* MCPWM_DTH10 */
#define MCPWM_DTH10_DTH10_MAX  ((uint32_t)0xFFFF)                                    // MCPWM_DTH10_DTH10最大值
#define MCPWM_DTH10_DTH10_POS  0                                                     // MCPWM_DTH10_DTH10起始位
#define MCPWM_DTH10_DTH10_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_DTH10_DTH10_POS) // MCPWM_DTH10_DTH10位掩码
#define MCPWM_DTH10_DTH10(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_DTH10_DTH10_POS)   // [15:0] MCPWM CH1 P通道死区宽度控制寄存器，10bit无符号数

/* MCPWM_DTH11 */
#define MCPWM_DTH11_DTH11_MAX  ((uint32_t)0xFFFF)                                    // MCPWM_DTH11_DTH11最大值
#define MCPWM_DTH11_DTH11_POS  0                                                     // MCPWM_DTH11_DTH11起始位
#define MCPWM_DTH11_DTH11_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_DTH11_DTH11_POS) // MCPWM_DTH11_DTH11位掩码
#define MCPWM_DTH11_DTH11(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_DTH11_DTH11_POS)   // [15:0] MCPWM CH1 N通道死区宽度控制寄存器，10bit无符号数

/* MCPWM_DTH20 */
#define MCPWM_DTH20_DTH20_MAX  ((uint32_t)0xFFFF)                                    // MCPWM_DTH20_DTH20最大值
#define MCPWM_DTH20_DTH20_POS  0                                                     // MCPWM_DTH20_DTH20起始位
#define MCPWM_DTH20_DTH20_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_DTH20_DTH20_POS) // MCPWM_DTH20_DTH20位掩码
#define MCPWM_DTH20_DTH20(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_DTH20_DTH20_POS)   // [15:0] MCPWM CH2 P通道死区宽度控制寄存器，10bit无符号数

/* MCPWM_DTH21 */
#define MCPWM_DTH21_DTH21_MAX  ((uint32_t)0xFFFF)                                    // MCPWM_DTH21_DTH21最大值
#define MCPWM_DTH21_DTH21_POS  0                                                     // MCPWM_DTH21_DTH21起始位
#define MCPWM_DTH21_DTH21_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_DTH21_DTH21_POS) // MCPWM_DTH21_DTH21位掩码
#define MCPWM_DTH21_DTH21(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_DTH21_DTH21_POS)   // [15:0] MCPWM CH2 N通道死区宽度控制寄存器，10bit无符号数

/* MCPWM_DTH30 */
#define MCPWM_DTH30_DTH30_MAX  ((uint32_t)0xFFFF)                                    // MCPWM_DTH30_DTH30最大值
#define MCPWM_DTH30_DTH30_POS  0                                                     // MCPWM_DTH30_DTH30起始位
#define MCPWM_DTH30_DTH30_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_DTH30_DTH30_POS) // MCPWM_DTH30_DTH30位掩码
#define MCPWM_DTH30_DTH30(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_DTH30_DTH30_POS)   // [15:0] MCPWM CH3 P通道死区宽度控制寄存器，10bit无符号数

/* MCPWM_DTH31 */
#define MCPWM_DTH31_DTH31_MAX  ((uint32_t)0xFFFF)                                    // MCPWM_DTH31_DTH31最大值
#define MCPWM_DTH31_DTH31_POS  0                                                     // MCPWM_DTH31_DTH31起始位
#define MCPWM_DTH31_DTH31_MASK (uint32_t)((uint32_t)0xFFFF << MCPWM_DTH31_DTH31_POS) // MCPWM_DTH31_DTH31位掩码
#define MCPWM_DTH31_DTH31(x)   (uint32_t)(((x) & 0xFFFF) << MCPWM_DTH31_DTH31_POS)   // [15:0] MCPWM CH3 N通道死区宽度控制寄存器，10bit无符号数

/* UARTx_CTRL UARTx控制寄存器 */
#define UARTx_CTRL_MDMASTER_BIT9_BIT BIT6 // [6] Multi-drop Master模式时，第9个数据位值
#define UARTx_CTRL_MD_EN_BIT         BIT5 // [5] 使能Multi-drop，0:禁用, 1:使能
#define UARTx_CTRL_CK_EN_BIT         BIT4 // [4] 使能校验，0:禁用, 1:使能
#define UARTx_CTRL_CK_TYPE_BIT       BIT3 // [3] 奇偶校验，0:EVEN 1:ODD
#define UARTx_CTRL_BIT_ORDER_BIT     BIT2 // [2] 先发送的比特，0:LSB , 1:MSB
#define UARTx_CTRL_STOP_LEN_BIT      BIT1 // [1] 停止位长度，0:1bit，1:2bit
#define UARTx_CTRL_DAT_LEN_BIT       BIT0 // [0] 数据长度，0:8bit，1:7bit

/* UARTx_DIVH UARTx波特率设置高字节寄存器 */
#define UARTx_DIVH_DIVH_MAX  ((uint32_t)0xFF)                                  // UARTx_DIVH_DIVH最大值
#define UARTx_DIVH_DIVH_POS  0                                                 // UARTx_DIVH_DIVH起始位
#define UARTx_DIVH_DIVH_MASK (uint32_t)((uint32_t)0xFF << UARTx_DIVH_DIVH_POS) // UARTx_DIVH_DIVH位掩码
#define UARTx_DIVH_DIVH(x)   (uint32_t)(((x) & 0xFF) << UARTx_DIVH_DIVH_POS)   // [7:0] 波特率设置高字节 BAUDRATE =主时钟/(1+DIVL+256\*DIVH)

/* UARTx_DIVL UARTx波特率设置低字节寄存器 */
#define UARTx_DIVL_DIVL_MAX  ((uint32_t)0xFF)                                  // UARTx_DIVL_DIVL最大值
#define UARTx_DIVL_DIVL_POS  0                                                 // UARTx_DIVL_DIVL起始位
#define UARTx_DIVL_DIVL_MASK (uint32_t)((uint32_t)0xFF << UARTx_DIVL_DIVL_POS) // UARTx_DIVL_DIVL位掩码
#define UARTx_DIVL_DIVL(x)   (uint32_t)(((x) & 0xFF) << UARTx_DIVL_DIVL_POS)   // [7:0] 波特率设置低字节 BAUDRATE =主时钟/(1+256\* UARTx_DIVH+UARTx_DIVL)

/* UARTx_BUFF UARTx收发缓冲寄存器 */
#define UARTx_BUFF_BUFF_MAX  ((uint32_t)0xFF)                                  // UARTx_BUFF_BUFF最大值
#define UARTx_BUFF_BUFF_POS  0                                                 // UARTx_BUFF_BUFF起始位
#define UARTx_BUFF_BUFF_MASK (uint32_t)((uint32_t)0xFF << UARTx_BUFF_BUFF_POS) // UARTx_BUFF_BUFF位掩码
#define UARTx_BUFF_BUFF(x)   (uint32_t)(((x) & 0xFF) << UARTx_BUFF_BUFF_POS)   // [7:0] 写:发送数据缓存读：接收数据寄存器

/* UARTx_ADR UARTx地址匹配寄存器 */
#define UARTx_ADR_ADR_MAX  ((uint32_t)0xFF)                                // UARTx_ADR_ADR最大值
#define UARTx_ADR_ADR_POS  0                                               // UARTx_ADR_ADR起始位
#define UARTx_ADR_ADR_MASK (uint32_t)((uint32_t)0xFF << UARTx_ADR_ADR_POS) // UARTx_ADR_ADR位掩码
#define UARTx_ADR_ADR(x)   (uint32_t)(((x) & 0xFF) << UARTx_ADR_ADR_POS)   // [7:0] 用作485通信时的匹配地址

/* UARTx_STT UARTx状态寄存器 */
#define UARTx_STT_ADR_MATCH_BIT    BIT2 // [2] Multi-drop模式下，地址匹配标志位。 1：匹配；0：未匹配。
#define UARTx_STT_TX_DONE_BIT      BIT1 // [1] 发送完成（此时发送缓存如不为空，则可以继续发送缓存中的数据） 1：完成；0：未完成。
#define UARTx_STT_TX_BUF_EMPTY_BIT BIT0 // [0] 发送缓存状态位。 1：空；0：非空。

/* UARTx_IE UARTx中断使能寄存器 */
#define UARTx_IE_TX_BUF_EMPTY_RE_BIT BIT7 // [7] 发送缓冲区空DMA请求使能，默认值为0。 0：关闭；1：开启。
#define UARTx_IE_RX_DONE_RE_BIT      BIT6 // [6] 接收完成DMA请求使能，默认值为0。 0：关闭；1：开启。
#define UARTx_IE_TX_DONE_RE_BIT      BIT5 // [5] 发送完成DMA请求使能，默认值为0。 0：关闭；1：开启。
#define UARTx_IE_CK_ERR_IE_BIT       BIT4 // [4] 校验错误中断开关，默认值为0。 0：关闭；1：开启。
#define UARTx_IE_STOP_ERR_IE_BIT     BIT3 // [3] 停止位错误中断开关，默认值为0。 0：关闭；1：开启。
#define UARTx_IE_TX_BUF_EMPTY_IE_BIT BIT2 // [2] 发送缓冲区空中断开关，默认值为0。 0：关闭；1：开启。
#define UARTx_IE_RX_DONE_IE_BIT      BIT1 // [1] 接收完成中断开关，默认值为0。 0：关闭；1：开启。
#define UARTx_IE_TX_DONE_IE_BIT      BIT0 // [0] 发送完成中断开关，默认值为0。 0：关闭；1：开启。

/* UARTx_IF UARTx中断标志寄存器 */
#define UARTx_IF_CK_ERR_IF_BIT       BIT4 // [4] 校验错误中断标志，高有效，写1清零。
#define UARTx_IF_STOP_ERR_IF_BIT     BIT3 // [3] 停止位错误中断标志，高有效，写1清零。
#define UARTx_IF_TX_BUF_EMPTY_IF_BIT BIT2 // [2] 发送缓冲区空中断标志，高有效，写1清零。
#define UARTx_IF_RX_DONE_IF_BIT      BIT1 // [1] 接收完成中断标志，高有效，写1清零。
#define UARTx_IF_TX_DONE_IF_BIT      BIT0 // [0] 发送完成中断标志，高有效，写1清零。

/* UARTx_INV UARTx IO翻转寄存器 */
#define UARTx_INV_TXD_INV_BIT BIT1 // [1] TXD输出极性使能开关，默认值为0。 0：正常输出；1：取反输出。 正常输出极性，是指软件发送1，硬件发送的即是1；取反输出极性，是指软件发送1，硬件发送的是0。
#define UARTx_INV_RXD_INV_BIT BIT0 // [0] RXD输入极性使能开关，默认值为0。 0：正常输入；1：取反输入。 正常输入极性，是指硬件接收1，软件接收的即是1；取反输入极性，是指硬件接收1，软件接收到的是0。

/* DSP_SC */
#define DSP_SC_RESET_PC_BIT    BIT3 // [3] 当DSP暂停时，写1重置DSP PC到0地址
#define DSP_SC_CORDIC_MODE_BIT BIT2 // [2] CORDIC mode, 0: arctan, 1: sin/cos
#define DSP_SC_PAUSED_BIT      BIT1 // [1] 指示DSP是否处于暂停状态，当DSP执行到IRQ指令时此bit置1，软件写可以将此bit置1。软件将此bit清零可以启动DSP运行 0：DSP正读取CODE MEM和DATA MEM自主运行DSP程序 1：DSP暂停取指令，允许ARM软件通过寄存器访问DSP内部算术单元，向寄存器写入操作数触发运算，读取寄存器取得运算结果 对于不编写DSP CODE MEM程序的用户，PASUED需保持为1
#define DSP_SC_IRQ_BIT         BIT0 // [0] DSP中断标志，写1清零

/* DSP_THETA */
#define DSP_THETA_THETA_MAX  ((uint32_t)0xFFFF)                                  // DSP_THETA_THETA最大值
#define DSP_THETA_THETA_POS  0                                                   // DSP_THETA_THETA起始位
#define DSP_THETA_THETA_MASK (uint32_t)((uint32_t)0xFFFF << DSP_THETA_THETA_POS) // DSP_THETA_THETA位掩码
#define DSP_THETA_THETA(x)   (uint32_t)(((x) & 0xFFFF) << DSP_THETA_THETA_POS)   // [15:0] DSP sin/cos输入角度寄存器

/* DSP_SIN */
#define DSP_SIN_SIN_MAX  ((uint32_t)0xFFFF)                              // DSP_SIN_SIN最大值
#define DSP_SIN_SIN_POS  0                                               // DSP_SIN_SIN起始位
#define DSP_SIN_SIN_MASK (uint32_t)((uint32_t)0xFFFF << DSP_SIN_SIN_POS) // DSP_SIN_SIN位掩码
#define DSP_SIN_SIN(x)   (uint32_t)(((x) & 0xFFFF) << DSP_SIN_SIN_POS)   // [15:0] DSP sin/cos计算结果sin寄存器

/* DSP_COS */
#define DSP_COS_COS_MAX  ((uint32_t)0xFFFF)                              // DSP_COS_COS最大值
#define DSP_COS_COS_POS  0                                               // DSP_COS_COS起始位
#define DSP_COS_COS_MASK (uint32_t)((uint32_t)0xFFFF << DSP_COS_COS_POS) // DSP_COS_COS位掩码
#define DSP_COS_COS(x)   (uint32_t)(((x) & 0xFFFF) << DSP_COS_COS_POS)   // [15:0] DSP sin/cos计算结果cos寄存器

/* DSP_X */
#define DSP_X_X_MAX  ((uint32_t)0xFFFF)                          // DSP_X_X最大值
#define DSP_X_X_POS  0                                           // DSP_X_X起始位
#define DSP_X_X_MASK (uint32_t)((uint32_t)0xFFFF << DSP_X_X_POS) // DSP_X_X位掩码
#define DSP_X_X(x)   (uint32_t)(((x) & 0xFFFF) << DSP_X_X_POS)   // [15:0] DSP arctan/module计算输入坐标X寄存器

/* DSP_Y */
#define DSP_Y_Y_MAX  ((uint32_t)0xFFFF)                          // DSP_Y_Y最大值
#define DSP_Y_Y_POS  0                                           // DSP_Y_Y起始位
#define DSP_Y_Y_MASK (uint32_t)((uint32_t)0xFFFF << DSP_Y_Y_POS) // DSP_Y_Y位掩码
#define DSP_Y_Y(x)   (uint32_t)(((x) & 0xFFFF) << DSP_Y_Y_POS)   // [15:0] DSP arctan/module计算输入坐标Y寄存器

/* DSP_MOD */
#define DSP_MOD_MOD_MAX  ((uint32_t)0xFFFF)                              // DSP_MOD_MOD最大值
#define DSP_MOD_MOD_POS  0                                               // DSP_MOD_MOD起始位
#define DSP_MOD_MOD_MASK (uint32_t)((uint32_t)0xFFFF << DSP_MOD_MOD_POS) // DSP_MOD_MOD位掩码
#define DSP_MOD_MOD(x)   (uint32_t)(((x) & 0xFFFF) << DSP_MOD_MOD_POS)   // [15:0] DSP arctan计算结果 sqrt(X2+Y2) 寄存器

/* **DSP_ARCTAN** */
#define DSP_ARCTAN_ARCTAN_MAX  ((uint32_t)0xFFFF)                                    // DSP_ARCTAN_ARCTAN最大值
#define DSP_ARCTAN_ARCTAN_POS  0                                                     // DSP_ARCTAN_ARCTAN起始位
#define DSP_ARCTAN_ARCTAN_MASK (uint32_t)((uint32_t)0xFFFF << DSP_ARCTAN_ARCTAN_POS) // DSP_ARCTAN_ARCTAN位掩码
#define DSP_ARCTAN_ARCTAN(x)   (uint32_t)(((x) & 0xFFFF) << DSP_ARCTAN_ARCTAN_POS)   // [15:0] DSP arctan计算结果arctan(Y/X) 角度寄存器

/* DSP_DID */
#define DSP_DID_DID_MAX  ((uint32_t)0xFFFFFFFF)                              // DSP_DID_DID最大值
#define DSP_DID_DID_POS  0                                                   // DSP_DID_DID起始位
#define DSP_DID_DID_MASK (uint32_t)((uint32_t)0xFFFFFFFF << DSP_DID_DID_POS) // DSP_DID_DID位掩码
#define DSP_DID_DID(x)   (uint32_t)(((x) & 0xFFFFFFFF) << DSP_DID_DID_POS)   // [31:0] DSP 除法被除数寄存器

/* DSP_DIS */
#define DSP_DIS_DIS_MAX  ((uint32_t)0xFFFF)                              // DSP_DIS_DIS最大值
#define DSP_DIS_DIS_POS  0                                               // DSP_DIS_DIS起始位
#define DSP_DIS_DIS_MASK (uint32_t)((uint32_t)0xFFFF << DSP_DIS_DIS_POS) // DSP_DIS_DIS位掩码
#define DSP_DIS_DIS(x)   (uint32_t)(((x) & 0xFFFF) << DSP_DIS_DIS_POS)   // [15:0] DSP 除法除数寄存器

/* DSP_QUO */
#define DSP_QUO_QUO_MAX  ((uint32_t)0xFFFFFFFF)                              // DSP_QUO_QUO最大值
#define DSP_QUO_QUO_POS  0                                                   // DSP_QUO_QUO起始位
#define DSP_QUO_QUO_MASK (uint32_t)((uint32_t)0xFFFFFFFF << DSP_QUO_QUO_POS) // DSP_QUO_QUO位掩码
#define DSP_QUO_QUO(x)   (uint32_t)(((x) & 0xFFFFFFFF) << DSP_QUO_QUO_POS)   // [31:0] DSP 商寄存器

/* DSP_RAD */
#define DSP_RAD_RAD_MAX  ((uint32_t)0xFFFFFFFF)                              // DSP_RAD_RAD最大值
#define DSP_RAD_RAD_POS  0                                                   // DSP_RAD_RAD起始位
#define DSP_RAD_RAD_MASK (uint32_t)((uint32_t)0xFFFFFFFF << DSP_RAD_RAD_POS) // DSP_RAD_RAD位掩码
#define DSP_RAD_RAD(x)   (uint32_t)(((x) & 0xFFFFFFFF) << DSP_RAD_RAD_POS)   // [31:0] DSP 被开方数寄存器

/* DSP_SQRT */
#define DSP_SQRT_SQRT_MAX  ((uint32_t)0xFFFF)                                // DSP_SQRT_SQRT最大值
#define DSP_SQRT_SQRT_POS  0                                                 // DSP_SQRT_SQRT起始位
#define DSP_SQRT_SQRT_MASK (uint32_t)((uint32_t)0xFFFF << DSP_SQRT_SQRT_POS) // DSP_SQRT_SQRT位掩码
#define DSP_SQRT_SQRT(x)   (uint32_t)(((x) & 0xFFFF) << DSP_SQRT_SQRT_POS)   // [15:0] DSP 平方根寄存器

/* I2C0_ADDR 地址寄存器 */
#define I2C0_ADDR_ADDR_CMP_BIT BIT7                                             // [7] I2C硬件地址比较使能开关，只有在DMA模式下开启才有效。默认值为0。 1：使能 0：关闭
#define I2C0_ADDR_ADDR_MAX     ((uint32_t)0x7F)                                 // I2C0_ADDR_ADDR最大值
#define I2C0_ADDR_ADDR_POS     0                                                // I2C0_ADDR_ADDR起始位
#define I2C0_ADDR_ADDR_MASK    (uint32_t)((uint32_t)0x7F << I2C0_ADDR_ADDR_POS) // I2C0_ADDR_ADDR位掩码
#define I2C0_ADDR_ADDR(x)      (uint32_t)(((x) & 0x7F) << I2C0_ADDR_ADDR_POS)   // [6:0] 从模式下，I2C设备硬件地址。主模式下，仅在DMA模式下，才需填入从设备地址；否则，从设备地址写入I2C_DATA寄存器。

/* I2C0_CFG 系统控制寄存器 */
#define I2C0_CFG_IE_BIT         BIT7 // [7] I2C中断使能信号。默认值为0。 1：使能I2C中断 0：关闭I2C中断
#define I2C0_CFG_TC_IE_BIT      BIT6 // [6] I2C数据传输完成中断使能信号。默认值为0。 1：使能此中断源 0：屏蔽此中断源
#define I2C0_CFG_BUS_ERR_IE_BIT BIT5 // [5] I2C总线错误事件中断使能信号。默认值为0。 1：使能此中断源 0：屏蔽此中断源
#define I2C0_CFG_STOP_IE_BIT    BIT4 // [4] I2CSTOP事件中断使能信号。默认值为0。 1：使能此中断源 0：屏蔽此中断源
#define I2C0_CFG_MST_MODE_BIT   BIT1 // [1] I2C主模式使能信号。默认值为0。 1：使能主模式 0：关闭主模式
#define I2C0_CFG_SLV_MODE_BIT   BIT0 // [0] I2C从模式使能信号。默认值为0。 1：使能从模式 0：关闭从模式

/* I2C0_SCR 状态控制寄存器 */
#define I2C0_SCR_STT_ERR_BIT    BIT7 // [7] 总线错误状态标志位，仅用于主模式下，写0清除。 0：无START/STOP总线错误 1：有START/STOP总线错误
#define I2C0_SCR_LOST_ARB_BIT   BIT6 // [6] 总线仲裁丢失状态标志位，仅用于主模式下，发生总线仲裁丢失事件将此位置1，无中断事件产生，在字节完成中断中需查此位。 总线上任何START事件将导致硬件清除此位。 0：无总线仲裁丢失错误发生 1：有总线仲裁丢失错误发生
#define I2C0_SCR_STOP_EVT_BIT   BIT5 // [5] STOP事件状态标志位，主从模式均可使用，写0清除。 0：无STOP事件 1：有STOP事件
#define I2C0_SCR_BYTE_CMPLT_BIT BIT4 // [4] ACK发生控制位，主从模式均可使用。发送前配置好改位。单字节模式下，发送字节完毕后硬件自动清除；多字节模式下，全部发送完毕后硬件自动清除。 0：字节发送完成，返回NACK回应 1：字节发送完成，返回ACK回应
#define I2C0_SCR_ADDR_DATA_BIT  BIT3 // [3] Address数据标志位，主从模式均可使用，写0清除。 0：发送或接收到的数据非Address数据 1：发送或接收到的数据是Address数据
#define I2C0_SCR_DATA_DIR_BIT   BIT2 // [2] 发送或接收控制位，主从模式均可使用，通过此位决定数据传输方向。总线上START事件可清除此位，同时也可写0清除此位。 0：接收 1：触发发送
#define I2C0_SCR_RX_ACK_BIT     BIT1 // [1] 接收响应标志位，主从模式均可使用，总线上START事件可清除此位，同时也可写0清除此位。 0：本I2C接口发送数据，接收到ACK响应 1：本I2C接口发送数据，接收到NACK响应
#define I2C0_SCR_Done_BIT       BIT0 // [0] 传输完成状态标志位，主从模式均可使用，总线上START事件可清除此位，同时也可写0清除此位。 0：传输未完成 1：传输已完成

/* I2C0_DATA 数据寄存器 */
#define I2C0_DATA_DATA_MAX  ((uint32_t)0xFF)                                 // I2C0_DATA_DATA最大值
#define I2C0_DATA_DATA_POS  0                                                // I2C0_DATA_DATA起始位
#define I2C0_DATA_DATA_MASK (uint32_t)((uint32_t)0xFF << I2C0_DATA_DATA_POS) // I2C0_DATA_DATA位掩码
#define I2C0_DATA_DATA(x)   (uint32_t)(((x) & 0xFF) << I2C0_DATA_DATA_POS)   // [7:0] 数据寄存器，主从模式均可使用。对寄存器写入，数据进入I2C内部发送部分，无法直接读取到刚写入数据。读出操作，获得I2C接收到的数据。 主/从接收模式：存放接收的数据。单字节传输，需等待完成中断；多字节传输，数据会被DMA搬移到RAM，仅保留最后一个字节。 从发送模式：存放发送的数据。一般先填好数据，然后触发I2C_SCR的BIT[2]。多字节传输，数据会被DMA从RAM搬移到I2C_DATA，然后由I2C接口发送。 主发送模式：单字节传输，I2C_DATA填入地址；多字节传输，I2C_ADDR填入地址，I2C_DATA数据由DMA传输。

/* I2C0_MSCR 主模式寄存器 */
#define I2C0_MSCR_BUSY_BIT      BIT3 // [3] I2C总线，闲忙状态。1，检测到START事件，忙碌；0，检测到STOP事件，空闲。
#define I2C0_MSCR_MST_CHECK_BIT BIT2 // [2] 主模式争抢总线标志位。争抢到总线，置1；STOP事件或者发生总线冲突本模块释放总线，置0。
#define I2C0_MSCR_RESTART_BIT   BIT1 // [1] 再次触发START事件，写1有效。发送START完毕，硬件清0。I2C_CFG[1]置1，才能实现写1操作。
#define I2C0_MSCR_START_BIT     BIT0 // [0] 触发START事件并发送地址数据至总线，写1有效。I2C_CFG[1]置1，才能实现写1操作。

/* I2C0_BCR DMA传输控制寄存器 */
#define I2C0_BCR_BURST_NACK_BIT     BIT7                                                 // [7] I2C传输，NACK事件中断使能信号。 1：使能此中断源 0：屏蔽此中断源
#define I2C0_BCR_BURST_ADDR_CMP_BIT BIT6                                                 // [6] I2C传输，硬件地址匹配中断使能信号。 1：使能此中断源 0：屏蔽此中断源
#define I2C0_BCR_BUSRT_EN_BIT       BIT5                                                 // [5] I2C多数据传输使能，需要采用DMA方式。 1：使能 0：关闭
#define I2C0_BCR_SLV_DMA_PREF_BIT   BIT4                                                 // [4] I2C多数据传输。从模式执行DMA方式发送，触发硬件预取第一个字节。硬件自动清零。 1：使能 0：关闭
#define I2C0_BCR_BURST_SIZE_MAX     ((uint32_t)0xF)                                      // I2C0_BCR_BURST_SIZE最大值
#define I2C0_BCR_BURST_SIZE_POS     0                                                    // I2C0_BCR_BURST_SIZE起始位
#define I2C0_BCR_BURST_SIZE_MASK    (uint32_t)((uint32_t)0xF << I2C0_BCR_BURST_SIZE_POS) // I2C0_BCR_BURST_SIZE位掩码
#define I2C0_BCR_BURST_SIZE(x)      (uint32_t)(((x) & 0xF) << I2C0_BCR_BURST_SIZE_POS)   // [3:0] I2C数据传输长度寄存器，用于多字节传输。 实际传输字节数 = B[3:0]+ 1

/* SPI_CFG SPI控制寄存器 */
#define SPI_CFG_DUPLEX_MAX  ((uint32_t)0x3)                                 // SPI_CFG_DUPLEX最大值
#define SPI_CFG_DUPLEX_POS  6                                               // SPI_CFG_DUPLEX起始位
#define SPI_CFG_DUPLEX_MASK (uint32_t)((uint32_t)0x3 << SPI_CFG_DUPLEX_POS) // SPI_CFG_DUPLEX位掩码
#define SPI_CFG_DUPLEX(x)   (uint32_t)(((x) & 0x3) << SPI_CFG_DUPLEX_POS)   // [7:6] 半双工模式设置 0X：关闭半双工模式 10：开启半双工模式，仅发送 11：开启半双工模式，仅接收
#define SPI_CFG_CS_BIT      BIT5                                            // [5] SPI从设备下，片选信号来源。默认值为1。 1：Slave模式下，片选信号来自Master设备 0：Slave模式下，片选信号恒为有效值--0
#define SPI_CFG_MS_BIT      BIT4                                            // [4] SPI主从模式选择。默认值为0。 1：Master模式 0：Slave模式
#define SPI_CFG_SAMPLE_BIT  BIT3                                            // [3] SPI相位选择。默认值为0。 1：Phase为1 0：Phase为0
#define SPI_CFG_CLK_POL_BIT BIT2                                            // [2] SPI极性选择。默认值为0。 1：Polarity为1 0：Polarity为0
#define SPI_CFG_ENDIAN_BIT  BIT1                                            // [1] SPI模块传输顺序。默认值为0。 1：LSB，低位先传输 0：MSB，高位先传输
#define SPI_CFG_EN_BIT      BIT0                                            // [0] SPI模块使能信号。默认值为0。 1：开启SPI模块 0：关闭SPI模块

/* SPI_IE SPI中断寄存器 */
#define SPI_IE_IE_BIT         BIT7 // [7] SPI中断使能开关。默认值为0。 1：使能SPI中断 0：关闭SPI中断
#define SPI_IE_CMPLT_IE_BIT   BIT6 // [6] SPI传输，完成事件中断使能信号。 1：使能此中断源 0：屏蔽此中断源
#define SPI_IE_AB_IE_BIT      BIT5 // [5] SPI传输，异常事件中断使能信号。 1：使能此中断源 0：屏蔽此中断源
#define SPI_IE_OV_IE_BIT      BIT4 // [4] SPI传输，溢出事件中断使能信号。默认值为0。 1：使能此中断源 0：屏蔽此中断源
#define SPI_IE_TRANS_TRIG_BIT BIT3 // [3] 传输触发选择。 1：外部触发 0：内部自动执行。仅主模式有效
#define SPI_IE_CMPLT_IF_BIT   BIT2 // [2] SPI传输，完成事件。高电平有效，写1清除。
#define SPI_IE_AB_IF_BIT      BIT1 // [1] SPI传输，异常事件。Slave模式下，传输未完成，发生片选信号无效事件。高电平有效，写1清除。
#define SPI_IE_OV_IF_BIT      BIT0 // [0] SPI传输，溢出事件。包含两种情况： 1. 前次接收的旧数据没有被取得走，本次接收的新数据已经到达。 2. 本次发送的数据已发送完毕，新数据没有准备好。 高电平有效，写1清除。

/* SPI_DIV SPI波特率寄存器 */
#define SPI_DIV_TRANS_MODE_BIT BIT7                                           // [7] SPI数据搬移方式。默认为0，DMA方式。 0：SPI接口支持DMA搬移数据到SPI接口，完成发送和接收。 1：SPI接口支持CPU搬移数据到SPI接口，完成发送和接收。
#define SPI_DIV_BAUD_MAX       ((uint32_t)0x3F)                               // SPI_DIV_BAUD最大值
#define SPI_DIV_BAUD_POS       0                                              // SPI_DIV_BAUD起始位
#define SPI_DIV_BAUD_MASK      (uint32_t)((uint32_t)0x3F << SPI_DIV_BAUD_POS) // SPI_DIV_BAUD位掩码
#define SPI_DIV_BAUD(x)        (uint32_t)(((x) & 0x3F) << SPI_DIV_BAUD_POS)   // [5:0] SPI传输波特率配置，SPI实际传输速度计算公式为： SPI传输速度 = 系统时钟 / (2\*(BAUD + 1)) 切记，BAUD的配置值不能小于3。

/* SPI_TX_DATA SPI数据发送寄存器 */
#define SPI_TX_DATA_TX_DATA_MAX  ((uint32_t)0xFF)                                      // SPI_TX_DATA_TX_DATA最大值
#define SPI_TX_DATA_TX_DATA_POS  0                                                     // SPI_TX_DATA_TX_DATA起始位
#define SPI_TX_DATA_TX_DATA_MASK (uint32_t)((uint32_t)0xFF << SPI_TX_DATA_TX_DATA_POS) // SPI_TX_DATA_TX_DATA位掩码
#define SPI_TX_DATA_TX_DATA(x)   (uint32_t)(((x) & 0xFF) << SPI_TX_DATA_TX_DATA_POS)   // [7:0] SPI数据发送寄存器。CPU方式，寄存器写入要发送的数据；DMA方式，对寄存器执行写入操作，仅仅是触发DMA搬移，要发送的数据来自DMA，非本寄存器。

/* SPI_RX_DATA SPI数据接收寄存器 */
#define SPI_RX_DATA_RX_DATA_MAX  ((uint32_t)0xFF)                                      // SPI_RX_DATA_RX_DATA最大值
#define SPI_RX_DATA_RX_DATA_POS  0                                                     // SPI_RX_DATA_RX_DATA起始位
#define SPI_RX_DATA_RX_DATA_MASK (uint32_t)((uint32_t)0xFF << SPI_RX_DATA_RX_DATA_POS) // SPI_RX_DATA_RX_DATA位掩码
#define SPI_RX_DATA_RX_DATA(x)   (uint32_t)(((x) & 0xFF) << SPI_RX_DATA_RX_DATA_POS)   // [7:0] SPI数据接收寄存器

/* SPI_SIZE SPI数据传输长度寄存器 */
#define SPI_SIZE_SIZE_MAX  ((uint32_t)0xFF)                                // SPI_SIZE_SIZE最大值
#define SPI_SIZE_SIZE_POS  0                                               // SPI_SIZE_SIZE起始位
#define SPI_SIZE_SIZE_MASK (uint32_t)((uint32_t)0xFF << SPI_SIZE_SIZE_POS) // SPI_SIZE_SIZE位掩码
#define SPI_SIZE_SIZE(x)   (uint32_t)(((x) & 0xFF) << SPI_SIZE_SIZE_POS)   // [7:0] SPI数据传输长度寄存器。CPU方式，只能写入1，一次传输一个字节的数据，传输完成后SIZE变成0；DMA方式，表示本次传输的数据总量，硬件每传输完成一个字节，SIZE自减1，传输完成后SIZE变成0。

/* CMP_IE */
#define CMP_IE_CMP1_IE_BIT BIT1 // [1] 比较器1中断使能，高有效
#define CMP_IE_CMP0_IE_BIT BIT0 // [0] 比较器0中断使能，高有效

/* CMP_IF */
#define CMP_IF_CMP1_IF_BIT BIT1 // [1] 比较器1中断标志，高有效，写1清零
#define CMP_IF_CMP0_IF_BIT BIT0 // [0] 比较器0中断标志，高有效，写1清零

/* CMP_TCLK */
#define CMP_TCLK_FIL_CLK_DIV16_MAX    ((uint32_t)0xF)                                           // CMP_TCLK_FIL_CLK_DIV16最大值
#define CMP_TCLK_FIL_CLK_DIV16_POS    4                                                         // CMP_TCLK_FIL_CLK_DIV16起始位
#define CMP_TCLK_FIL_CLK_DIV16_MASK   (uint32_t)((uint32_t)0xF << CMP_TCLK_FIL_CLK_DIV16_POS)   // CMP_TCLK_FIL_CLK_DIV16位掩码
#define CMP_TCLK_FIL_CLK_DIV16(x)     (uint32_t)(((x) & 0xF) << CMP_TCLK_FIL_CLK_DIV16_POS)     // [7:4] 比较器滤波时钟分频，基于MCLK进行1~16分频，影响进入比较器中断的时间
#define CMP_TCLK_CLK_EN_BIT           BIT3                                                      // [3] 时钟使能，高有效
#define CMP_TCLK_FIL_CLK_DIV1248_MAX  ((uint32_t)0x3)                                           // CMP_TCLK_FIL_CLK_DIV1248最大值
#define CMP_TCLK_FIL_CLK_DIV1248_POS  0                                                         // CMP_TCLK_FIL_CLK_DIV1248起始位
#define CMP_TCLK_FIL_CLK_DIV1248_MASK (uint32_t)((uint32_t)0x3 << CMP_TCLK_FIL_CLK_DIV1248_POS) // CMP_TCLK_FIL_CLK_DIV1248位掩码
#define CMP_TCLK_FIL_CLK_DIV1248(x)   (uint32_t)(((x) & 0x3) << CMP_TCLK_FIL_CLK_DIV1248_POS)   // [1:0] 比较器滤波时钟分频，2’b00:1分频, 2’b01:2分频, 2’b10:4分频, 2’b11:8分频

/* CMP_CFG */
#define CMP_CFG_CMP1_W_PWM_POL_BIT BIT7 // [7] 比较器1开窗PWM信号极性选择，在CMP_BLCWIN使能情况下使用
#define CMP_CFG_CMP1_IRQ_TRIG_BIT  BIT6 // [6] 比较器1中断触发类型，0:电平触发，1:边沿触发
#define CMP_CFG_CMP1_IN_EN_BIT     BIT5 // [5] 比较器1信号输入使能
#define CMP_CFG_CMP1_POL_BIT       BIT4 // [4] 比较器1极性选择，0:高电平有效；1:低电平有效
#define CMP_CFG_CMP0_W_PWM_POL_BIT BIT3 // [3] 比较器0开窗PWM信号极性选择，在CMP_BLCWIN使能情况下使用
#define CMP_CFG_CMP0_IRQ_TRIG_BIT  BIT2 // [2] 比较器0中断触发类型，0:电平触发，1:边沿触发
#define CMP_CFG_CMP0_IN_EN_BIT     BIT1 // [1] 比较器0信号输入使能
#define CMP_CFG_CMP0_POL_BIT       BIT0 // [0] 比较器0极性选择，0:高电平有效；1:低电平有效

/* CMP_BLCWIN */
#define CMP_BLCWIN_CMP1_CHN3P_WIN_EN_BIT BIT7 // [7] 使用MCPWM模块CHN3_P通道输出的P管开关控制信号作为比较器1开窗使能
#define CMP_BLCWIN_CMP1_CHN2P_WIN_EN_BIT BIT6 // [6] 使用MCPWM模块CHN2_P通道输出的P管开关控制信号作为比较器1开窗使能
#define CMP_BLCWIN_CMP1_CHN1P_WIN_EN_BIT BIT5 // [5] 使用MCPWM模块CHN1_P通道输出的P管开关控制信号作为比较器1开窗使能
#define CMP_BLCWIN_CMP1_CHN0P_WIN_EN_BIT BIT4 // [4] 使用MCPWM模块CHN0_P通道输出的P管开关控制信号作为比较器1开窗使能
#define CMP_BLCWIN_CMP0_CHN3P_WIN_EN_BIT BIT3 // [3] 使用MCPWM模块CHN3_P通道输出的P管开关控制信号作为比较器0开窗使能
#define CMP_BLCWIN_CMP0_CHN2P_WIN_EN_BIT BIT2 // [2] 使用MCPWM模块CHN2_P通道输出的P管开关控制信号作为比较器0开窗使能
#define CMP_BLCWIN_CMP0_CHN1P_WIN_EN_BIT BIT1 // [1] 使用MCPWM模块CHN1_P通道输出的P管开关控制信号作为比较器0开窗使能
#define CMP_BLCWIN_CMP0_CHN0P_WIN_EN_BIT BIT0 // [0] 使用MCPWM模块CHN0_P通道输出的P管开关控制信号作为比较器0开窗使能

/* CAN_MOD 模式寄存器 */
#define CAN_MOD_SLEEP_BIT     BIT4 // [4] 正常工作模式下写1，触发休眠操作，进入休眠模式。
#define CAN_MOD_FLT_ID_BIT    BIT3 // [3] CAN滤波ID选择。默认值为0。 1：单滤波ID。一个32位长的滤波ID 0：双滤波ID。两个短滤波ID
#define CAN_MOD_TEST_MODE_BIT BIT2 // [2] CAN工作模式选择。默认值为0。 1：自测试模式 0：正常工作模式
#define CAN_MOD_FUNC_MODE_BIT BIT1 // [1] CAN工作模式选择。默认值为0。 1：监听模式 0：正常工作模式
#define CAN_MOD_MODE_BIT      BIT0 // [0] CAN工作模式选择。默认值为1。 1：复位模式 0：正常工作模式

/* CAN_CMR 命令寄存器 */
#define CAN_CMR_DMA_EN_BIT       BIT5 // [5] 写1，使能DMA功能
#define CAN_CMR_RX_DUR_TX_BIT    BIT4 // [4] 写1，发送数据的同时也将数据接收回来
#define CAN_CMR_CLR_OV_BIT       BIT3 // [3] 写1，清除数据溢出标志位
#define CAN_CMR_RELEASE_FIFO_BIT BIT2 // [2] 写1，释放RFIFO
#define CAN_CMR_INTR_TRANS_BIT   BIT1 // [1] 写1，将中断取消未执行的发送传输
#define CAN_CMR_TRANS_REQ_BIT    BIT0 // [0] 写1，产生CAN发送传输请求

/* CAN_SR 状态寄存器 */
#define CAN_SR_ON_BUS_BIT      BIT7 // [7] 1：CAN模块，处于BUS OFF状态，无数据发送接收动作 0：CAN模块，可以发送数据到CAN总线，或接收CAN总线数据
#define CAN_SR_ERR_OV_BIT      BIT6 // [6] 1：CAN传输产生的错误总数达到或超过CAN_EWL规定值 0：CAN传输产生的错误总数低于CAN_EWL规定值 错误值低于CAN_EWLR，标志自动拉低
#define CAN_SR_TXING_BIT       BIT5 // [5] 1：CAN模块正在发送一帧数据 0：CAN模块没有发送数据的动作
#define CAN_SR_RXING_BIT       BIT4 // [4] 1：CAN模块正在接收一帧数据 0：CAN模块没有接收数据的动作
#define CAN_SR_TRANS_DONE_BIT  BIT3 // [3] 1：最近一次传输已完成 0：最近一次传输未完成
#define CAN_SR_TFIFO_EMPTY_BIT BIT2 // [2] 1：TFIFO空，可以写入发送数据 0：TFIFO非空，内部数据没有发送完毕
#define CAN_SR_RFIFO_EMPTY_BIT BIT1 // [1] 1：RFIFO存入的帧太多，已满，导致数据丢失 0：RFIFO未满 对CAN_CMR BIT[2]写1，可清除此位（表示用户已经取走一帧数据，暂时RFIFO非满了）
#define CAN_SR_DATA_AVAIL_BIT  BIT0 // [0] 1：RFIFO存有一帧或多帧数据，可以通过RFIFO寄存器读取 0：RFIFO没有有效帧数据

/* CAN_IR 中断状态寄存器 */
#define CAN_IR_BUS_ERR_IF_BIT       BIT7 // [7] 1：总线错误中断（CAN_EIR.7为有效前提下）
#define CAN_IR_LOST_ARB_IF_BIT      BIT6 // [6] 1：丢失仲裁，改成接收模式（CAN_EIR.6为有效前提下）
#define CAN_IR_M_ERR_IF_BIT         BIT5 // [5] 被动错误中断。若值为1，表明节点由于错误计数数值的变化，在主动错误状态与被动错误状态间发生了切换。
#define CAN_IR_WK_IF_BIT            BIT4 // [4] 1：CAN模块从休眠中唤醒（CAN_EIR.4为有效前提下）
#define CAN_IR_RFIFO_OV_IF_BIT      BIT3 // [3] 1：RFIFO数据发生溢出（CAN_EIR.3为有效前提下）
#define CAN_IR_W_ERR_IF_BIT         BIT2 // [2] 错误报警中断。若值为 1，表明SR寄存器中CAN_SR.7和CAN_SR.6发生变化（0 变为 1 或 1 变为 0）。 1：CAN_SR.7或者CAN_SR.6有变化（CAN_EIR.2为有效前提下）
#define CAN_IR_TX_DONE_IF_BIT       BIT1 // [1] 1：发送完毕当前帧（CAN_EIR.1为有效前提下），可以执行新的数据发送任务
#define CAN_IR_RFIFO_N_EMPTY_IF_BIT BIT0 // [0] 1：RFIFO有数据（CAN_EIR.0为有效前提下）

/* CAN_EIR 中断控制寄存器 */
#define CAN_EIR_BUS_ERR_IE_BIT       BIT7 // [7] 1：总线错误中断，中断源使能 0：该中断源关闭
#define CAN_EIR_LOST_ARB_IE_BIT      BIT6 // [6] 1：丢失仲裁，改成接收模式，中断源使能 0：该中断源关闭
#define CAN_EIR_M_ERR_IE_BIT         BIT5 // [5] 1：被动错误中断源使能 0：该中断源关闭
#define CAN_EIR_WK_IE_BIT            BIT4 // [4] 1：CAN模块从休眠中唤醒，中断源使能 0：该中断源头关闭
#define CAN_EIR_RFIFO_OV_IE_BIT      BIT3 // [3] 1：RFIFO数据发生溢出，中断源使能 0：该中断源头关闭
#define CAN_EIR_W_ERR_IE_BIT         BIT2 // [2] 1：错误报警中断，CAN_SR.7或者CAN_SR.6有变化，中断源使能 0：该中断源头关闭
#define CAN_EIR_TX_DONE_IE_BIT       BIT1 // [1] 1：发送完毕当前帧，中断源使能 0：该中断源头关闭
#define CAN_EIR_RFIFO_N_EMPTY_IE_BIT BIT0 // [0] 1：RFIFO有新的数据被接收到，中断源使能 0：该中断源头关闭

/* CAN_BTR0 波特率0控制寄存器 */
#define CAN_BTR0_SJW_MAX       ((uint32_t)0x3)                                     // CAN_BTR0_SJW最大值
#define CAN_BTR0_SJW_POS       6                                                   // CAN_BTR0_SJW起始位
#define CAN_BTR0_SJW_MASK      (uint32_t)((uint32_t)0x3 << CAN_BTR0_SJW_POS)       // CAN_BTR0_SJW位掩码
#define CAN_BTR0_SJW(x)        (uint32_t)(((x) & 0x3) << CAN_BTR0_SJW_POS)         // [7:6] 同步跳转宽度配置。公式如下： Tsjw = TQ\*(SJW + 1)
#define CAN_BTR0_BAUDRATE_MAX  ((uint32_t)0x3F)                                    // CAN_BTR0_BAUDRATE最大值
#define CAN_BTR0_BAUDRATE_POS  0                                                   // CAN_BTR0_BAUDRATE起始位
#define CAN_BTR0_BAUDRATE_MASK (uint32_t)((uint32_t)0x3F << CAN_BTR0_BAUDRATE_POS) // CAN_BTR0_BAUDRATE位掩码
#define CAN_BTR0_BAUDRATE(x)   (uint32_t)(((x) & 0x3F) << CAN_BTR0_BAUDRATE_POS)   // [5:0] 波特率配置，计算CAN传输基本时间单元参数TQ,Tclk为CAN模块的系统时钟频率 TQ = 2\*Tclk\*(BAUDRATE+1)

/* CAN_BTR1 波特率1控制寄存器 */
#define CAN_BTR1_OSR_BIT   BIT7                                           // [7] 1：1-bit数据被采样3次 0：1-bit数据被采样1次
#define CAN_BTR1_SEG2_MAX  ((uint32_t)0x7)                                // CAN_BTR1_SEG2最大值
#define CAN_BTR1_SEG2_POS  4                                              // CAN_BTR1_SEG2起始位
#define CAN_BTR1_SEG2_MASK (uint32_t)((uint32_t)0x7 << CAN_BTR1_SEG2_POS) // CAN_BTR1_SEG2位掩码
#define CAN_BTR1_SEG2(x)   (uint32_t)(((x) & 0x7) << CAN_BTR1_SEG2_POS)   // [6:4] SEG2段时间 Tseg2 = TQ\*(SEG2+1)
#define CAN_BTR1_SEG1_MAX  ((uint32_t)0xF)                                // CAN_BTR1_SEG1最大值
#define CAN_BTR1_SEG1_POS  0                                              // CAN_BTR1_SEG1起始位
#define CAN_BTR1_SEG1_MASK (uint32_t)((uint32_t)0xF << CAN_BTR1_SEG1_POS) // CAN_BTR1_SEG1位掩码
#define CAN_BTR1_SEG1(x)   (uint32_t)(((x) & 0xF) << CAN_BTR1_SEG1_POS)   // [3:0] SEG1段时间 Tseg1 = TQ\*(SEG1+1)

/* CAN_ALC 仲裁丢失捕捉寄存器 */
#define CAN_ALC_LOST_ARB_MAX  ((uint32_t)0x1F)                                   // CAN_ALC_LOST_ARB最大值
#define CAN_ALC_LOST_ARB_POS  0                                                  // CAN_ALC_LOST_ARB起始位
#define CAN_ALC_LOST_ARB_MASK (uint32_t)((uint32_t)0x1F << CAN_ALC_LOST_ARB_POS) // CAN_ALC_LOST_ARB位掩码
#define CAN_ALC_LOST_ARB(x)   (uint32_t)(((x) & 0x1F) << CAN_ALC_LOST_ARB_POS)   // [4:0] 记录总线仲裁丢失的具体位置。 0：ID的第一位 1：ID的第二位 2：ID的第三位 3：ID的第四位 4：ID的第五位 5：ID的第六位 6：ID的第七位 7：ID的第八位 8：ID的第九位 9：ID的第十位 A：ID的第十一位 B：SRTR位 C：IDE位

/* CAN_ECC 错误码捕捉寄存器 */
#define CAN_ECC_BUS_ERR_TYPE_MAX  ((uint32_t)0x3)                                        // CAN_ECC_BUS_ERR_TYPE最大值
#define CAN_ECC_BUS_ERR_TYPE_POS  6                                                      // CAN_ECC_BUS_ERR_TYPE起始位
#define CAN_ECC_BUS_ERR_TYPE_MASK (uint32_t)((uint32_t)0x3 << CAN_ECC_BUS_ERR_TYPE_POS)  // CAN_ECC_BUS_ERR_TYPE位掩码
#define CAN_ECC_BUS_ERR_TYPE(x)   (uint32_t)(((x) & 0x3) << CAN_ECC_BUS_ERR_TYPE_POS)    // [7:6] 总线错误类型 00：bit错误 01：格式错误 10：填充错误 11：其它类型错误
#define CAN_ECC_ERR_TIMING_BIT    BIT5                                                   // [5] 1：总线错误发生在接收过程中 0：总线错误发生在发送过程中
#define CAN_ECC_ERR_POSITION_MAX  ((uint32_t)0x1F)                                       // CAN_ECC_ERR_POSITION最大值
#define CAN_ECC_ERR_POSITION_POS  0                                                      // CAN_ECC_ERR_POSITION起始位
#define CAN_ECC_ERR_POSITION_MASK (uint32_t)((uint32_t)0x1F << CAN_ECC_ERR_POSITION_POS) // CAN_ECC_ERR_POSITION位掩码
#define CAN_ECC_ERR_POSITION(x)   (uint32_t)(((x) & 0x1F) << CAN_ECC_ERR_POSITION_POS)   // [4:0] 错误发生的位置 02：ID.28到ID.21 03：起始帧 04：SRTR位 05：IDE位 06：ID.20到ID.18 07：ID.17到ID.13 08：CRC数据段 09：保留位，固定为0 0A：Data Field 0B：Data Length Code 0C：RTR位 0D：保留位，固定为1 0E：ID.4到ID.0 0F：ID.12到ID.5 11：active error flag 12：Intermission 13：Tolerate dominant位 16：passive error flag 17：Error delimiter 18：CRC delimiter 19：确认位 1A：帧结束 1B：确认delimiter 1C：Overload flag

/* CAN_EWLR 错误&警告门限值寄存器 */
#define CAN_EWLR_EWLR_MAX  ((uint32_t)0xFF)                                // CAN_EWLR_EWLR最大值
#define CAN_EWLR_EWLR_POS  0                                               // CAN_EWLR_EWLR起始位
#define CAN_EWLR_EWLR_MASK (uint32_t)((uint32_t)0xFF << CAN_EWLR_EWLR_POS) // CAN_EWLR_EWLR位掩码
#define CAN_EWLR_EWLR(x)   (uint32_t)(((x) & 0xFF) << CAN_EWLR_EWLR_POS)   // [7:0] 正常工作模式下只读，复位模式下可读写。写入新值后，在正常工作模式下生效。

/* CAN_RXERR 接收错误计数器寄存器 */
#define CAN_RXERR_RXERR_MAX  ((uint32_t)0xFF)                                  // CAN_RXERR_RXERR最大值
#define CAN_RXERR_RXERR_POS  0                                                 // CAN_RXERR_RXERR起始位
#define CAN_RXERR_RXERR_MASK (uint32_t)((uint32_t)0xFF << CAN_RXERR_RXERR_POS) // CAN_RXERR_RXERR位掩码
#define CAN_RXERR_RXERR(x)   (uint32_t)(((x) & 0xFF) << CAN_RXERR_RXERR_POS)   // [7:0] 正常工作模式下只读，复位模式下可读写。 错误数超过CAN_EWLR，CAN_SR.ERR_OV被拉高；数值超过127，CAN模块进入被动错误状态。复位或者BUS OFF事件，硬件清零本寄存器。 本寄存器自动增减，具体增减规则见本章19.2.2.12。

/* CAN_TXERR 发送错误计数器寄存器 */
#define CAN_TXERR_TXERR_MAX  ((uint32_t)0xFF)                                  // CAN_TXERR_TXERR最大值
#define CAN_TXERR_TXERR_POS  0                                                 // CAN_TXERR_TXERR起始位
#define CAN_TXERR_TXERR_MASK (uint32_t)((uint32_t)0xFF << CAN_TXERR_TXERR_POS) // CAN_TXERR_TXERR位掩码
#define CAN_TXERR_TXERR(x)   (uint32_t)(((x) & 0xFF) << CAN_TXERR_TXERR_POS)   // [7:0] 正常工作模式下只读，复位模式下可读写。 错误数超过CAN_EWLR，CAN_SR.ERR_OV被拉高；数值超过127，CAN模块进入被动错误状态。数值超过255，进入BUS OFF状态，CAN_MOD. MODE被硬件拉高，处于复位模式。CAN_SR.ON_BUS被硬件自动拉高，本寄存器被硬件赋值为127；复位，硬件清零本寄存器。具体增减规则见本章19.2.2.12。

/* CAN_TXRX0~ CAN_TXRXC 发送接收寄存器 */
#define CAN_TXRX0_TXRX_MAX  ((uint32_t)0xFF)                                 // CAN_TXRX0_TXRX最大值
#define CAN_TXRX0_TXRX_POS  0                                                // CAN_TXRX0_TXRX起始位
#define CAN_TXRX0_TXRX_MASK (uint32_t)((uint32_t)0xFF << CAN_TXRX0_TXRX_POS) // CAN_TXRX0_TXRX位掩码
#define CAN_TXRX0_TXRX(x)   (uint32_t)(((x) & 0xFF) << CAN_TXRX0_TXRX_POS)   // [7:0] 发送或者接收数据寄存器。 正常工作模式下，该寄存器映射的是RFIFO中第一个有效帧数据； 正常工作模式下，对该寄存器写入数据，直接存入TFIFO中。

/* CAN_ACR ID寄存器 */
#define CAN_ACR_ACR_MAX  ((uint32_t)0xFF)                              // CAN_ACR_ACR最大值
#define CAN_ACR_ACR_POS  0                                             // CAN_ACR_ACR起始位
#define CAN_ACR_ACR_MASK (uint32_t)((uint32_t)0xFF << CAN_ACR_ACR_POS) // CAN_ACR_ACR位掩码
#define CAN_ACR_ACR(x)   (uint32_t)(((x) & 0xFF) << CAN_ACR_ACR_POS)   // [7:0] 仅复位模式下可用；复位模式下，可读写； 可接收的ID寄存器，当输入帧的ID同此匹配，则被CAN模块接受。配合AMR寄存器，可同一类ID匹配。

/* CAN_AMR ID掩码寄存器 */
#define CAN_AMR_AMR_MAX  ((uint32_t)0xFF)                              // CAN_AMR_AMR最大值
#define CAN_AMR_AMR_POS  0                                             // CAN_AMR_AMR起始位
#define CAN_AMR_AMR_MASK (uint32_t)((uint32_t)0xFF << CAN_AMR_AMR_POS) // CAN_AMR_AMR位掩码
#define CAN_AMR_AMR(x)   (uint32_t)(((x) & 0xFF) << CAN_AMR_AMR_POS)   // [7:0] 仅复位模式下可用；复位模式下，可读写； 配合ACR寄存器，同输入ID进行匹配。AMR寄存器某一位为0，标识ID对应位需要同ACR匹配；为1，标识ID对应位不需要同ACR匹配。

/* CAN_RMC FIFO有效接收数据寄存器 */
#define CAN_RMC_FRAME_CNT_MAX  ((uint32_t)0x1F)                                    // CAN_RMC_FRAME_CNT最大值
#define CAN_RMC_FRAME_CNT_POS  0                                                   // CAN_RMC_FRAME_CNT起始位
#define CAN_RMC_FRAME_CNT_MASK (uint32_t)((uint32_t)0x1F << CAN_RMC_FRAME_CNT_POS) // CAN_RMC_FRAME_CNT位掩码
#define CAN_RMC_FRAME_CNT(x)   (uint32_t)(((x) & 0x1F) << CAN_RMC_FRAME_CNT_POS)   // [4:0] 正常工作模式和复位模式，此寄存器均只可读。 CAN收到一帧数据，计数器自动累加1；DMA方式读取完毕一帧数据后，计数器自动减1；CPU方式读取完毕一帧数据后，软件需将CAN_CMR[2]写1，手动实现计数器减1。

/* CAN_RBSA 有效接收数据地址寄存器 */
#define CAN_RBSA_RBSA_MAX  ((uint32_t)0x1F)                                // CAN_RBSA_RBSA最大值
#define CAN_RBSA_RBSA_POS  0                                               // CAN_RBSA_RBSA起始位
#define CAN_RBSA_RBSA_MASK (uint32_t)((uint32_t)0x1F << CAN_RBSA_RBSA_POS) // CAN_RBSA_RBSA位掩码
#define CAN_RBSA_RBSA(x)   (uint32_t)(((x) & 0x1F) << CAN_RBSA_RBSA_POS)   // [4:0] 正常工作模式，只可读。复位模式，可读写 RFIFO的大小为32字节，本寄存器指明第一帧有效接收数据在RFIFO的位置。

/* CAN_RFIFO0~CAN_RFIFO31 RX FIFO寄存器 */
#define CAN_RFIFO0_RX_DATA_MAX  ((uint32_t)0xFF)                                     // CAN_RFIFO0_RX_DATA最大值
#define CAN_RFIFO0_RX_DATA_POS  0                                                    // CAN_RFIFO0_RX_DATA起始位
#define CAN_RFIFO0_RX_DATA_MASK (uint32_t)((uint32_t)0xFF << CAN_RFIFO0_RX_DATA_POS) // CAN_RFIFO0_RX_DATA位掩码
#define CAN_RFIFO0_RX_DATA(x)   (uint32_t)(((x) & 0xFF) << CAN_RFIFO0_RX_DATA_POS)   // [7:0] RX FIFO地址 正常工作模式下，只可读；复位模式下，可读写。

/* CAN_TFIFO0~CAN_TFIFO12 TX FIFO寄存器 */
#define CAN_TFIFO0_TX_DATA_MAX  ((uint32_t)0xFF)                                     // CAN_TFIFO0_TX_DATA最大值
#define CAN_TFIFO0_TX_DATA_POS  0                                                    // CAN_TFIFO0_TX_DATA起始位
#define CAN_TFIFO0_TX_DATA_MASK (uint32_t)((uint32_t)0xFF << CAN_TFIFO0_TX_DATA_POS) // CAN_TFIFO0_TX_DATA位掩码
#define CAN_TFIFO0_TX_DATA(x)   (uint32_t)(((x) & 0xFF) << CAN_TFIFO0_TX_DATA_POS)   // [7:0] TX FIFO地址 正常工作模式下和复位模式下，均只可读。

/* SIF_CFG 配置寄存器 */
#define SIF_CFG_LAST_BYTE_BIT BIT4 // [4] 当前字节传输完毕后，结束本次传输。SIF接口传输当前字节，字节传输完成后，产生中断。在中断处理程序中对该位写1，让SIF接口恢复默认状态。若不操作此位，表明还有数据要发送。该位读回永远是0。
#define SIF_CFG_ENDIAN_BIT    BIT1 // [1] SIF大小端设置。1，MSB；0，LSB。默认为0。
#define SIF_CFG_EN_BIT        BIT0 // [0] SIF模块使能。默认值为0。 1，使能 0，关闭

/* SIF_FREQ 波特率寄存器 */
#define SIF_FREQ_TOSC_MAX  ((uint32_t)0xF)                                // SIF_FREQ_TOSC最大值
#define SIF_FREQ_TOSC_POS  4                                              // SIF_FREQ_TOSC起始位
#define SIF_FREQ_TOSC_MASK (uint32_t)((uint32_t)0xF << SIF_FREQ_TOSC_POS) // SIF_FREQ_TOSC位掩码
#define SIF_FREQ_TOSC(x)   (uint32_t)(((x) & 0xF) << SIF_FREQ_TOSC_POS)   // [7:4] 96Mhz系统时钟下，基准时间单位Tosc设置。 01: 32us; 02: 64us; 03: 96us;04:128us 05:160us;06:192us;07:220us;08:256us 09:288us;10:320us;其它均为32us。
#define SIF_FREQ_DUTY_BIT  BIT0                                           // [0] SIF传输Data占空比 1: 占空比为3:1 0: 占空比为2:1

/* SIF_IRQ 状态控制寄存器 */
#define SIF_IRQ_IF_BIT BIT4 // [4] SIF中断事件，高电平有效。写1清除。
#define SIF_IRQ_IE_BIT BIT0 // [0] SIF中断使能信号，高电平有效。默认值为0。

/* SIF_WDATA 数据寄存器 */
#define SIF_WDATA_WDATA_MAX  ((uint32_t)0xFF)                                  // SIF_WDATA_WDATA最大值
#define SIF_WDATA_WDATA_POS  0                                                 // SIF_WDATA_WDATA起始位
#define SIF_WDATA_WDATA_MASK (uint32_t)((uint32_t)0xFF << SIF_WDATA_WDATA_POS) // SIF_WDATA_WDATA位掩码
#define SIF_WDATA_WDATA(x)   (uint32_t)(((x) & 0xFF) << SIF_WDATA_WDATA_POS)   // [7:0] 数据寄存器，SIF接口使能后，对该寄存器写入发送数据将触发SIF的数据传输。

/* SYS_WDT_CLR 看门狗清零寄存器 */
#define SYS_WDT_CLR_WDT_CLR_MAX  ((uint32_t)0xFFFF)                                      // SYS_WDT_CLR_WDT_CLR最大值
#define SYS_WDT_CLR_WDT_CLR_POS  0                                                       // SYS_WDT_CLR_WDT_CLR起始位
#define SYS_WDT_CLR_WDT_CLR_MASK (uint32_t)((uint32_t)0xFFFF << SYS_WDT_CLR_WDT_CLR_POS) // SYS_WDT_CLR_WDT_CLR位掩码
#define SYS_WDT_CLR_WDT_CLR(x)   (uint32_t)(((x) & 0xFFFF) << SYS_WDT_CLR_WDT_CLR_POS)   // [15:0] 写入字节 16’b0111_1001_1000_1B2B1B0，高13位为密码，密码正确时，B[2:0]才能写入 其中， B[2:1]为MODE 2’b00：64秒复位 2’b01：8秒复位 2’b10：4秒复位 2’b11：2秒复位 B[0]为CLR，写入1，则复位WDT计数器
#endif
