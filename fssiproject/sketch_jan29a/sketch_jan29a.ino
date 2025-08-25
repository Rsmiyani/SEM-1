#include <AFMotor.h>
#include <NewPing.h>

// Motor shield setup
AF_DCMotor motor1(1, MOTOR12_1KHZ);
AF_DCMotor motor2(2, MOTOR12_1KHZ);
AF_DCMotor motor3(3, MOTOR34_1KHZ);
AF_DCMotor motor4(4, MOTOR34_1KHZ);

// Ultrasonic sensor setup
#define TRIG_PIN A0
#define ECHO_PIN A1
#define MAX_DISTANCE 200  // Maximum distance we want to measure (in centimeters)
NewPing sonar(TRIG_PIN, ECHO_PIN, MAX_DISTANCE);

// Pesticide pump setup
#define PUMP_PIN 7

void setup() {
  Serial.begin(9600); // Initialize serial communication
  motor1.setSpeed(200); // Set initial motor speed
  motor2.setSpeed(200);
  motor3.setSpeed(200);
  motor4.setSpeed(200);
  pinMode(PUMP_PIN, OUTPUT);  // Set pump pin as output
}

void loop() {
  delay(50); // Short delay to get a stable reading
  unsigned int distance = sonar.ping_cm();

  if (distance == 0 || distance > 30) {
    moveForward();
    digitalWrite(PUMP_PIN, HIGH);  // Turn on the pump
  } else {
    avoidObstacle();
    digitalWrite(PUMP_PIN, LOW);  // Turn off the pump
  }
}

void moveForward() {
  motor1.run(FORWARD);
  motor2.run(FORWARD);
  motor3.run(FORWARD);
  motor4.run(FORWARD);
}

void moveBackward() {
  motor1.run(BACKWARD);
  motor2.run(BACKWARD);
  motor3.run(BACKWARD);
  motor4.run(BACKWARD);
}

void turnLeft() {
  motor1.run(BACKWARD);
  motor2.run(BACKWARD);
  motor3.run(FORWARD);
  motor4.run(FORWARD);
}

void turnRight() {
  motor1.run(FORWARD);
  motor2.run(FORWARD);
  motor3.run(BACKWARD);
  motor4.run(BACKWARD);
}

void stopRobot() {
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  motor3.run(RELEASE);
  motor4.run(RELEASE);
}

void avoidObstacle() {
  moveBackward();
  delay(400);
  stopRobot();
  delay(200);

  // Turn left to avoid obstacle
  turnLeft();
  delay(400);
  stopRobot();
  delay(200);
}
