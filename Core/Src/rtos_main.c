/*
 * rtos_main.c
 *
 *  Created on: Dec 31, 2026
 *      Author: hsuanjung
 */


#include "stm32h7xx.h"
#include "stm32h7xx_hal.h"
#include "cmsis_os2.h"
#include "servo_monitor.hpp"

extern TIM_HandleTypeDef htim3;

volatile int mission_type = 0;
volatile int mode = 0;

void StartDefaultTask(void *argument){
    HAL_TIM_Base_Start_IT(&htim3);
    servo_init();
    for(;;){
        if( mode==1 ){
            check_mission_type();
            mission_type = 0;
        }
        osDelay(1);
    }
}

void check_mission_type(){
    if( !mission_type )return;
    HAL_GPIO_TogglePin(GPIOB, GPIO_PIN_0);
    switch (mission_type)
    {
    case 1:
        servo_init();
        break;
    case 100:
        servo_ro_cw();
        break;
    case 101:
        servo_ro_ccw();
        break;

    case 200:
        servo_higher_extend();
        break;
    case 201:
        servo_higher_withdraw();
        break;
    case 300:
        servo_lower_extend();
        break;
    case 301:
        servo_lower_withdraw();
        break;

    case 400:
        servo_extend();
        break;
    case 401:
        servo_withdraw();
        break;

    default:
        break;
    }
}