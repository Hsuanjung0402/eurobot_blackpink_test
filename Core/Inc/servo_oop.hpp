/*
 * servo_oop.hpp
 *
 *  Created on: Dec 31, 2026
 *      Author: hsuanjung
 */

#ifndef INC_SERVO_OOP_HPP_
#define INC_SERVO_OOP_HPP_

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32h7xx.h"
#include "stm32h7xx_hal.h"

    class servo
    {
    public:
        servo(TIM_HandleTypeDef *pwm, uint32_t channel, int init_angle, int target_angle, int period, float per, int min_pwm, int max_pwm):
        _pwm(pwm), _channel(channel), _init_angle(init_angle), _target_angle(target_angle), _period(period), _per(per), _min_pwm(min_pwm), _max_pwm(max_pwm){}

        void init_servo();
        void set_angle(bool dir);
        static void set_angle_sync(servo &servo_1, servo &servo_2, bool dir);

    private:
        TIM_HandleTypeDef *_pwm;
        uint16_t _channel;
        float _init_angle;
        float _target_angle;
        float _current_angle;
        int _period;
        int _min_pwm;
        int _max_pwm;
        float _pulse;
        float _per;
        float _unit;
        float _delta;
    };

#ifdef __cplusplus
}
#endif



#endif /* INC_SERVO_OOP_HPP_ */
