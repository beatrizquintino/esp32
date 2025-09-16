#include "ESP32Servo.h"
const byte pinoServo = 25;
Servo motor;

void setup() {
  motor.attach(pinoServo);
}

void loop() {
  motor.write(180);
  delay(1000);
  motor.write(0);
  delay(1000);
}
