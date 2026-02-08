# 🤖 ESP32 Autonomous Robot

Robô móvel autônomo desenvolvido com **ESP32-S3**, capaz de se locomover, desviar de obstáculos e movimentar sensores e cabeça de forma independente.

Este projeto foi criado com fins educacionais, focando em **robótica, sistemas embarcados e lógica de controle**.

---

## 🚀 Funcionalidades

- Locomoção (frente, trás, esquerda e direita)
- Desvio automático de obstáculos
- Controle de motores via servos contínuos
- Servo dedicado para sensor ultrassônico
- Servo independente para movimentação da cabeça
- Estrutura modular e organizada

---

## 🧠 Arquitetura do Projeto

- **Microcontrolador:** ESP32-S3  
- **Linguagem:** C++ (Arduino Framework)  
- **Atuadores:**  
  - 2 servos contínuos (rodas)  
  - 1 servo para cabeça  
  - 1 servo para sensor  
- **Sensores:**  
  - Ultrassônico HC-SR04  

---

## 📂 Estrutura de Pastas

```text
src/        Código principal do robô
include/    Configurações e definições
tests/      Códigos de teste individual dos componentes
docs/       Documentação e esquemas
