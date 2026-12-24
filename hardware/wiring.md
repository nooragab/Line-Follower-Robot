# Wiring and Pin Mapping

This document records the Arduino pin assignments used in `src/line_follower.ino`.

| Arduino Uno pin | Signal | Connected module |
|---|---|---|
| A0 | Sensor signal | Left IR sensor |
| A1 | Sensor signal | Right IR sensor |
| D11 | ENA (PWM) | L298N motor driver |
| D10 | IN1 | L298N motor driver |
| D9 | IN2 | L298N motor driver |
| D3 | ENB (PWM) | L298N motor driver |
| D6 | IN3 | L298N motor driver |
| D5 | IN4 | L298N motor driver |

The two motor-driver channels control the left and right motor sides. The four DC motors are listed in the hardware purchase record; the circuit diagram shows the motor-driver connections.

Power and ground connections should follow the supplied circuit diagram and the labels on the actual modules. Verify battery polarity and the motor driver's supply requirements before powering the circuit.

## Sensor threshold

The sketch reads `A0` and `A1` using `analogRead()` and classifies a reading above `512` as line detection. Confirm this polarity and threshold with the actual sensor modules and track surface.
