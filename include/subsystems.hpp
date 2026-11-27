#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples
//ez:: = autonomous stuff pros:: = hardware stuff
// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');
// lift motors (put in port 1 and 2 first as placeholders, negative reverse motor) -> red 100 rpm
inline pros::MotorGroup lift_motors({9, -10}, pros::v5::MotorGears::red);
inline ez::PID liftPID(0.5, 0.0, 0.0, 0.0, "Lift");  // P, I, D, and Tolerance

//not strictly needed because setlift function have its own parameters but these helps with bug finding ig?
inline const int LIFT_DOWN = 0;  // Lift down position O~O
inline const int LIFT_LOW = 200;  // Lift low position
inline const int LIFT_MID = 400;  // Lift mid position :DDD
inline const int LIFT_HIGH = 650;  // Lift high position
//lift pid here the int target thingyyy >_<
inline void set_lift(int target) {
    liftPID.target_set(target);
}

inline void lift_task() {
    while (true) {
        lift_motors.move(liftPID.compute(lift_motors.get_position()));
        pros::delay(ez::util::DELAY_TIME);
    }
}

inline pros::adi::Pneumatics clawPiston('A', false);
inline pros::adi::Pneumatics turnPiston('B', false);



