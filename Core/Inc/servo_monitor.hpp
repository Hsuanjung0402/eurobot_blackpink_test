/*
 * servo_monitor.hpp
 *
 *  Created on: Dec 31, 2026
 *      Author: hsuanjung
 */

#ifndef INC_SERVO_MONITOR_HPP_
#define INC_SERVO_MONITOR_HPP_

#ifdef __cplusplus
extern "C"{
#endif

void servo_init();
void servo_ro_cw();
void servo_ro_ccw();
void servo_lower_extend();
void servo_higher_extend();
void servo_lower_withdraw();
void servo_higher_withdraw();
void servo_extend();
void servo_withdraw();


#ifdef __cplusplus
}
#endif

#endif /* INC_SERVO_MONITOR_HPP_ */
