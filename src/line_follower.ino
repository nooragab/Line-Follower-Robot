// Arduino Line Follower Robot
// Board: Arduino Uno
// Motor driver: L298N
// Sensors: 2 IR sensor modules

// Pin Definitions
#define leftSensorPin A0   // Analog pin A0 for left IR sensor
#define rightSensorPin A1  // Analog pin A1 for right IR sensor
#define ENA 11             // PWM pin for left motor speed
#define IN1 10             // Left motor direction
#define IN2 9
#define ENB 3              // PWM pin for right motor speed
#define IN3 6              // Right motor direction
#define IN4 5

void setup() {
  // Set motor control pins as output
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // Set IR sensor pins as input
  pinMode(leftSensorPin, INPUT);
  pinMode(rightSensorPin, INPUT);

  // Initialize motors at full speed
  analogWrite(ENA, 255);
  analogWrite(ENB, 255);
}

void loop() {
  // Read sensor values
  int leftSensorValue = analogRead(leftSensorPin);
  int rightSensorValue = analogRead(rightSensorPin);

  // Convert readings to binary-like states using a fixed threshold
  bool leftOnLine = leftSensorValue > 512;
  bool rightOnLine = rightSensorValue > 512;

  // Move forward if both sensors detect the line
  if (leftOnLine && rightOnLine) {
    moveForward();
  }
  // Turn left if only the left sensor detects the line
  else if (leftOnLine && !rightOnLine) {
    turnLeft();
  }
  // Turn right if only the right sensor detects the line
  else if (!leftOnLine && rightOnLine) {
    turnRight();
  }
  // Stop if neither sensor detects the line
  else {
    stopMoving();
  }
}

void moveForward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnRight() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnLeft() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void stopMoving() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
