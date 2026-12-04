# 23568S Codebase
This is 23569S's codebase for the Vex V5 bot. C++, specifically EZ + PROS is utilized due to its simplicity and ability tune PID automatically and offer precise controls.

## Hardware Port Map

### Smart Ports

| Port | Subsystem | Device / Type | Cartridge / Notes |
| :--- | :--- | :--- | :--- |
| **1** | Sensing | Optical Sensor | |
| **7** | Drivetrain | Inertial Sensor | |
| **9** | Lift | Left Motor | Red cartridge, Reversed |
| **10** | Lift | Right Motor | Red cartridge |
| **14** | Drivetrain | Right Back Motor | |
| **15** | Drivetrain | Right Front Motor | |
| **19** | Drivetrain | Left Front Motor | Reversed |
| **20** | Drivetrain | Left Back Motor | Reversed |


### 3-Wire Ports

| Port | Device | Subsystem |
| :--- | :--- | :--- |
| **A** | Pneumatic Claw Extension | Claw |

## Driver Controls
* **Left Stick (Y):** Forward / Backward drive (Split Arcade)
* **Right Stick (X):** Left / Right turn (Split Arcade)
* **R1:** Lift Up
* **R2:** Lift Down
* **Button A:** Claw Extension
* **Button B:** Claw Angle

## Project Structure & Dependencies
* **Framework & Template:** PROS Kernel + [EZ-Template](https://github.io)
* `src/main.cpp` - Chassis constructor, PID constant tuning (`default_constants()`), Brain screen auton selector, and `opcontrol()` loop.
* `src/autons.cpp` - Autonomous routines using EZ-Template drive, turn, and swing motions.
* `include/autons.hpp` - Declarations for all autonomous routines.
* `include/subsystems.hpp` - Motor and `pros::adi::Pneumatics` definitions for the lift and claw.


## Build & Upload Instructions
1. Clone the repository:
   ```bash
   git clone https://github.com/davidhoang1552-max/vexv5_override23568S
   ```
2. Open the project folder in **VS Code** with the **PROS** extension installed.
3. Connect the V5 Brain or Controller via USB-C.
4. Build and upload to Slot 1:
   ```bash
   pros mu --slot 1
   ```
