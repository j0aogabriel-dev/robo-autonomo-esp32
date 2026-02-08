#include <ESP32Servo.h>

Servo cabeca;

void setup() {
  cabeca.attach(14);
  cabeca.write(90);
  delay(1000);
  cabeca.write(45);
  delay(1000);
  cabeca.write(135);
  delay(1000);
  cabeca.write(90);
}

void loop() {}
