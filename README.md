# Obstacle Avoiding Robot (PIC16F877A)
Autonomous obstacle-avoiding robot built with a PIC16F877A microcontroller, L293D dual H-bridge motor driver, and dual IR sensors, programmed in mikroC PRO for PIC.
Built and defended with distinction during my first-semester as a Computer Science student.

# Hardware & Pinout Documentation
Microcontroller (PIC16F877A) Essentials
- Pin 1 (MCLR): Connected to 5V VCC via a pull-up resistor to prevent auto-resets.
- Pins 13 & 14: Connected to an 8 MHz crystal oscillator, each bypassed to Ground via a 22pF capacitor.
- Pins 11 & 32 (VDD): Connected to the 5V VCC rail.
- Pins 12 & 31 (VSS): Connected to the common Ground rail.

 Sensors Interfacing
- Left IR Sensor (OUT): Connected to Pin 33 (`RB0`).
- Right IR Sensor (OUT): Connected to Pin 34 (`RB1`).
- Power (VCC/GND): Tied directly to the breadboard's 5V regulated rails.

Motor Driver (L293D) Configuration
- Pin 16 (VCC1): Connected to 5V VCC (logic power).
- Pin 8 (VCC2): Connected to the 4x AA battery pack positive terminal (motor power).
- Pins 4, 5, 12, & 13: Connected to the common Ground rail.
- Pins 1 & 9 (Enable 1 & 2): Tied to 5V VCC to run motors at maximum constant speed.

Control Lines (PIC to L293D)
| PIC16F877A Pin | L293D Pin | Function |
| :--- | :--- | :--- |
| `RD0` (Pin 19) | Pin 2 (Input 1) | Left Motor Forward |
| `RD1` (Pin 20) | Pin 7 (Input 2) | Left Motor Backward |
| `RD2` (Pin 21) | Pin 10 (Input 3) | Right Motor Forward |
| `RD3` (Pin 22) | Pin 15 (Input 4) | Right Motor Backward |

Actuator Outputs
- Left DC Motor: Connected across L293D Pins 3 & 6.
- Right DC Motor: Connected across L293D Pins 11 & 14.

# Files
- `main.c` — mikroC control logic for IR sensor reading and motor steering.
- ## Gallery
| View 1 | View 2 |
| :---: | :---: |
| ![pic1](pic1.png) | ![pic2](pic2.png) |
| ![pic3](pic3.png) | ![pic4](pic4.png) |
