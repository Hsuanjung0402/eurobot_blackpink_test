/*
 * servo_monitor.cpp
 *
 *  Created on: Dec 31, 2026
 *      Author: hsuanjung
 */

#include "stm32h7xx.h"
#include "stm32h7xx_hal.h"
#include "servo_monitor.hpp"
#include "servo_oop.hpp"

extern TIM_HandleTypeDef htim5;

servo ro(&htim5, TIM_CHANNEL_1, 45, 144, 500, 6.6667, 500, 2500);
servo higher(&htim5, TIM_CHANNEL_2, 225, 212, 350, 6.6667, 500, 2500);
servo lower(&htim5, TIM_CHANNEL_3, 63, 83, 350, 6.6667, 500, 2500);
servo linear(&htim5, TIM_CHANNEL_4, 0, 59, 100, 11.9, 900, 2090);

void servo_init(){
    ro.init_servo();
    higher.init_servo();
    lower.init_servo();
    linear.init_servo();
}

void servo_ro_cw(){
    ro.set_angle(0);
}

void servo_ro_ccw(){
    ro.set_angle(1);
}

void servo_lower_extend(){
    lower.set_angle(0);
}

void servo_higher_extend(){
    higher.set_angle(0);
}

void servo_lower_withdraw(){
    lower.set_angle(1);
}

void servo_higher_withdraw(){
    higher.set_angle(1);
}

void servo_extend(){
    servo::set_angle_sync(higher, lower, 1);
}

void servo_withdraw(){
    servo::set_angle_sync(higher, lower, 0);
}