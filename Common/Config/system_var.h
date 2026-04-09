#ifndef SYSTEM_VAR_H
#define SYSTEM_VAR_H

#define pi 		3.1415926535897932384f
#define sqrt3 1.7320508075688772935f

#define Tpwm  19200
#define delta_time		((19200.0f)/96000000.0f)

#define current_gain (1.0f / 2048.0f / 3.98f * 3.6f / 0.005f)
#define udc_gain (1.0f / 2048.0f * 3.6f * 41.0f)

#define pole 	7.0f
#define speed 3000.0f
#define res		0.17f
#define Ld		0.000068f
#define Lq		0.000068f
#define Vpp		3.64f                   // 电机反电动势线电压	(单位：伏特)
#define Frq		127.0f                  // 反电动势点频率			(单位：赫兹)
#define Ke		Vpp / (2 * sqrt3 * Frq) // 反电动势系数
#define Flux	Ke / (2 * pi)           // 永磁体磁链
#define Kt		1.5 * pole *Flux        // 力矩系数

#endif
