#include <ESP32Servo.h>

Servo rodaEsq;
Servo rodaDir;

void setup() {
  rodaEsq.attach(18);
  rodaDir.attach(17);

  rodaEsq.write(180);
  rodaDir.write(90);
  delay(2000);

  rodaEsq.write(90);
  rodaDir.write(0);
  delay(2000);

  rodaDir.write(90);
}

void loop() {}
