#include <Arduino.h>
#include <ESP32Servo.h>
#include "config.h"

Servo rodaEsq;
Servo rodaDir;
Servo cabeca;
Servo servoSensor;

long medirDistancia() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duracao = pulseIn(ECHO_PIN, HIGH, 30000);
  return duracao * 0.034 / 2;
}

void parar() {
  rodaEsq.write(SERVO_PARADO);
  rodaDir.write(SERVO_PARADO);
}

void frente() {
  rodaEsq.write(SERVO_FRENTE);
  rodaDir.write(SERVO_TRAS);
}

void virarEsquerda() {
  rodaEsq.write(SERVO_TRAS);
  rodaDir.write(SERVO_TRAS);
}

void virarDireita() {
  rodaEsq.write(SERVO_FRENTE);
  rodaDir.write(SERVO_FRENTE);
}

void desviar() {
  parar();
  delay(300);

  servoSensor.write(30);
  delay(400);
  long esq = medirDistancia();

  servoSensor.write(150);
  delay(400);
  long dir = medirDistancia();

  servoSensor.write(90);

  if (esq > dir) virarEsquerda();
  else virarDireita();

  delay(700);
  parar();
}

void setup() {
  rodaEsq.attach(PINO_RODA_ESQ);
  rodaDir.attach(PINO_RODA_DIR);
  cabeca.attach(PINO_CABECA);
  servoSensor.attach(PINO_SERVO_SENSOR);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  servoSensor.write(90);
  cabeca.write(90);
  parar();
}

void loop() {
  long d = medirDistancia();
  if (d > 0 && d < DISTANCIA_MINIMA) desviar();
  else frente();
}
