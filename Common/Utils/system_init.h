#ifndef SYSTEM_INIT_H
#define SYSTEM_INIT_H

#include "stru.h"

float my_mod(float a, float b);
void systemInit(void);
void iuvw_offset_get(void);
void iuvw_get(void);
float vsp_get(void);
void speed_get(motor_t *this);
void ecd_angle_get(motor_t *this);

#endif