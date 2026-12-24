# Arduino Line Follower Robot

A four-wheel Arduino robot that follows a black track using two infrared (IR) sensor modules and an L298N motor driver.

> This repository documents the implemented academic project. The source code and circuit diagram are included alongside an original project photo.

## Project Demo

The robot was tested on a black track. A demonstration video is not included in this repository yet; add the original video when available.

## Hardware

- Arduino Uno
- L298N dual H-bridge motor driver
- 2 IR sensor modules
- 4 DC geared motors with wheels
- 2 × 18650 Li-ion cells (3.7 V each)
- 2-cell battery holder
- Four-wheel chassis
- Jumper wires

## How It Works

The Arduino reads the two sensor signals on `A0` and `A1`. Each reading is compared with a fixed threshold of `512` to determine the corresponding sensor state.

The resulting pair of states selects one of four movement actions:

| Left sensor | Right sensor | Action |
|---|---|---|
| Detects line | Detects line | Move forward |
| Detects line | Does not detect line | Turn left |
| Does not detect line | Detects line | Turn right |
| Does not detect line | Does not detect line | Stop |

The L298N receives direction signals from the Arduino. The motor enable pins are set to PWM value `255` in `setup()`, so the code requests full motor speed.

**Sensor polarity note:** The code treats a reading above `512` as “on the line”. The actual readings depend on the sensor module and surface, so this threshold and the ON/OFF interpretation should be checked and calibrated for the hardware before rebuilding the project.

## Circuit

![Circuit diagram](hardware/circuit_diagram.webp)

The circuit was designed with [Cirkit Designer](https://app.cirkitdesigner.com/project/468da7bf-0ab0-47c7-8d54-0dfa82f65767).

See [`hardware/wiring.md`](hardware/wiring.md) for the pin mapping used by the sketch.

## Project Photo

![Original robot top view](media/robot_overview.jpg)

## Pin Mapping

| Arduino pin | Connected component / signal |
|---|---|
| A0 | Left IR sensor signal |
| A1 | Right IR sensor signal |
| D11 | L298N ENA |
| D10 | L298N IN1 |
| D9 | L298N IN2 |
| D3 | L298N ENB |
| D6 | L298N IN3 |
| D5 | L298N IN4 |

## Run the Project

1. Assemble the components according to the circuit diagram.
2. Open `src/line_follower.ino` in the Arduino IDE.
3. Select the correct Arduino Uno board and serial port.
4. Upload the sketch.
5. Test the sensor readings on both the black line and the light background.
6. Adjust the threshold and sensor polarity if required by the actual modules.

## Current Limitations

- Uses a fixed sensor threshold (`512`); there is no automatic calibration.
- Uses fixed motor speed (`255`); no variable speed control is implemented.
- Uses simple conditional control; no PID controller is implemented.
- The stop action is used when both sensors report that the line is not detected.
- The original demonstration video is not yet included.

## Repository Structure

```text
Arduino-Line-Follower-Robot/
├── hardware/
│   ├── circuit_diagram.webp
│   └── wiring.md
├── media/
│   └── robot_overview.jpg
├── src/
│   └── line_follower.ino
├── .gitignore
└── README.md
```
