#ifndef STRU_H
#define STRU_H

typedef enum
{
	motor_ecderrorget = 0,
	motor_idle,
	motor_offestget,
	motor_if_pre_start,
} motor_state;

typedef struct
{
	unsigned char flag; // 0表示常规PID�表示id PID�表示iq PID

	float target; // 目标�

	float kp; // 比例系数
	float ki; // 积分系数
	float kd; // 微分系数

	float error;   // 当前误差
	float error_1; // 前一次误�e(k-1)
	float error_2; // 前两次误�e(k-2)

	float output;	// 当前控制量输�
	float output_1; // 前一次控制量输出 u(k-1)

	float output_limit; // 输出限幅
	float delta_limit;	// 增量限幅

	float output_error; // 允许输出容差
} pid_t;

typedef struct
{
	unsigned int offset;
	float value;
} rheostat_t;

typedef struct
{
	unsigned int m_error; // 机械零点误差
	unsigned int e_error; // 电气零点误差
	float angle;		  // 机械角度
	float e_angle;		  // 电气角度
} ecd_t;				  // 编码�

typedef struct
{
	float iu;
	float iv;
	float iw;
	float iu_offset;
	float iv_offset;
	float iw_offset;
} motor_iuvw_t;

typedef struct
{
	float i_alpha;
	float i_beta;

	float i_d;
	float i_q;
} clarke_p_t; // calrke变换和park变换

typedef struct
{
	float ud;
	float uq;

	float ualpha;
	float ubeta;

	int u_duty;
	int v_duty;
	int w_duty;

} in_svpwm_t; // 反park变换和svpwm调制

typedef struct
{
	clarke_p_t clarke_p;
	in_svpwm_t in_svpwm;
} trans_t;

typedef struct
{
	motor_state state; // 电机状�

	rheostat_t rheostat; // 滑动变阻�

	ecd_t ecd;		   // 编码�
	motor_iuvw_t iuvw; // 三相电流
	float udc;		   // 母线电压

	float rpm;	   // 电机转�
    unsigned char dir;
	float e_angle; // 电角�
	float angle;   // 机械角度

	trans_t trans; // 各种变换

	pid_t id_pid;
	pid_t iq_pid;
	pid_t speed_pid;
	pid_t loc_pid;
	pid_t power_pid;

} motor_t;

extern motor_t motor;

#endif