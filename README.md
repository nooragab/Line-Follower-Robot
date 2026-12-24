# Arduino Line Follower Robot

An autonomous four-wheel robot built using Arduino Uno, designed to follow a black track using infrared (IR) sensors.

## Demo

//https://github.com/user-attachments/assets/cd38c68e-1796-4a3f-bc51-34a42983354e

## Overview

The robot detects a predefined path using two IR sensors and adjusts its movement accordingly. An Arduino Uno processes sensor readings and controls the DC motors through an L298N motor driver.

## Hardware Components

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| L298N Motor Driver | 1 |
| IR Sensor Modules | 2 |
| DC Motors with Wheels | 4 |
| 18650 Li-ion Batteries (3.7V) | 2 |
| Four-Wheel Chassis | 1 |
| Jumper Wires | As required |

## Circuit Design

The circuit was designed using Cirkit Designer.

![Circuit Diagram](hardware/circuit_diagram.webp)

[View Interactive Circuit](https://app.cirkitdesigner.com/project/468da7bf-0ab0-47c7-8d54-0dfa82f65767)

## Working Principle

1. Two IR sensors continuously read the surface beneath the robot.
2. Arduino reads the analog sensor values through pins A0 and A1.
3. Each reading is compared against a predefined threshold (512).
4. Based on the sensor states, the robot selects the corresponding movement.
5. The L298N motor driver controls the direction of the four DC motors.

### Movement Logic

| Left Sensor | Right Sensor | Action |
|---|---|---|
| ON | ON | Move Forward |
| ON | OFF | Turn Left |
| OFF | ON | Turn Right |
| OFF | OFF | Stop |

## Pin Configuration

| Arduino Pin | Connection |
|---|---|
| A0 | Left IR Sensor |
| A1 | Right IR Sensor |
| D11 | L298N ENA |
| D10 | L298N IN1 |
| D9 | L298N IN2 |
| D3 | L298N ENB |
| D6 | L298N IN3 |
| D5 | L298N IN4 |

## Software

- Arduino IDE
- Arduino C/C++
- Analog Sensor Reading
- PWM Motor Control
- Conditional-Based Movement Logic

## Setup and Usage

1. Assemble the hardware according to the circuit diagram.
2. Open `src/line_follower.ino` in Arduino IDE.
3. Select Arduino Uno and the appropriate port.
4. Upload the sketch to the board.
5. Place the robot on the track and test its movement.

## Limitations

- Fixed sensor threshold without automatic calibration.
- Fixed motor speed (PWM = 255).
- No PID-based control.
- Movement depends on the sensor readings and track conditions.

## Project Structure

```text
Arduino-Line-Follower-Robot/
├── hardware/
│   ├── circuit_diagram.webp
│   └── wiring.md
├── src/
│   └── line_follower.ino
├── .gitignore
└── README.md
```

## Team Members

- [Samia Salama](https://github.com/samia-salama)
- [Aya Hady](https://github.com/Aya-hady)
- [Shimaa Eshra](https://github.com/Chy-Maee)
- [Nour Ragab](https://github.com/nooragab)
- [Jana Amir](https://github.com/janaamir22)
