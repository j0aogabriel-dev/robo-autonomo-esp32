#include <ESP32Servo.h>

Servo servoSensor;

void setup() {
  servoSensor.attach(13);
  servoSensor.write(90);
  delay(1000);
  servoSensor.write(30);
  delay(1000);
  servoSensor.write(150);
  delay(1000);
  servoSensor.write(90);
}

void loop() {}
