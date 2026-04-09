#ifndef MOTOR_RUN_H
#define MOTOR_ RUN_H

#include "stru.h"
#include "system_var.h"

void inver_park(motor_t *this);
void svpwm(motor_t *this);
void clarke(motor_t *this);
void park(motor_t *this);
void pid_init(motor_t *this);
void pid(pid_t *this,float realdata,float dt);
void motor_run_state(motor_t *this);

#endif