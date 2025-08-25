#include <Servo.h>

int soil_sensor = 0;

int servo = 0;

Servo servo_A1;

void setup()
{
  pinMode(A0, INPUT);
  Serial.begin(9600);
  pinMode(11, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(A1, INPUT);
  servo_A1.attach(A1, 500, 2500);
}

void loop()
{
  soil_sensor = analogRead(A0);
  Serial.println(soil_sensor);
  if (soil_sensor <= 200) {
    digitalWrite(11, HIGH);
    digitalWrite(4, HIGH);
  } else {
    digitalWrite(4, LOW);
    digitalWrite(11, LOW);
  }
  if (soil_sensor > 200 && soil_sensor < 600) {
    digitalWrite(10, HIGH);
  } else {
    digitalWrite(10, LOW);
  }
  if (soil_sensor >= 600) {
    digitalWrite(6, HIGH);
    digitalWrite(9, HIGH);
  } else {
    digitalWrite(6, LOW);
    digitalWrite(9, LOW);
  }
  servo = analogRead(A1);
  if (soil_sensor < 200) {
    servo_A1.write(90);
  } else {
    servo_A1.write(0);
  }
  if (soil_sensor >= 600) {
    servo_A1.write(180);
  } else {
    servo_A1.write(0);
  }
  delay(100); // Delay a little bit to improve simulation performance
}