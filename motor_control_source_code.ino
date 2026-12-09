// HC-05 TX -> Arduino Pin 0 (RX)
// HC-05 RX -> Arduino Pin 1 (TX)

#include <Arduino.h>

#define ENA 5   // Speed control for Motor A (PWM pin)
#define ENB 6   // Speed control for Motor B (PWM pin)

#define IN1 10
#define IN2 11
#define IN3 12
#define IN4 13

char command;
int Speed = 200; // Default common speed (0 to 255)

void setSpeed(int leftSpeed, int rightSpeed);
void forward();
void back();
void left();
void right();
void forwardleft();
void forwardright();
void backleft();
void backright();
void Stop();

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  Serial.begin(9600);
  Stop();
}

void loop() {
  if (Serial.available() > 0) {
    command = Serial.read();

    if (command == '\r' || command == '\n') {
      return;
    }

    if (command >= '0' && command <= '9') {
      Speed = map(command - '0', 0, 9, 0, 255);
    } else if (command == 'q') {
      Speed = 255;
    } else {
      switch (command) {
        case 'F': forward(); break;
        case 'B': back(); break;
        case 'L': left(); break;
        case 'R': right(); break;
        case 'G': forwardleft(); break;
        case 'I': forwardright(); break;
        case 'H': backleft(); break;
        case 'J': backright(); break;
        case 'S': Stop(); break;
      }
    }
  }
}

void setSpeed(int leftSpeed, int rightSpeed) {
  leftSpeed = constrain(leftSpeed, 0, 255);
  rightSpeed = constrain(rightSpeed, 0, 255);
  analogWrite(ENA, leftSpeed);
  analogWrite(ENB, rightSpeed);
}

void forward() {
  setSpeed(Speed, Speed);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void back() {
  setSpeed(Speed, Speed);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void left() {
  setSpeed(Speed, Speed);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void right() {
  setSpeed(Speed, Speed);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void forwardleft() {
  setSpeed(Speed / 3, Speed);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void forwardright() {
  setSpeed(Speed, Speed / 3);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void backleft() {
  setSpeed(Speed / 3, Speed);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void backright() {
  setSpeed(Speed, Speed / 3);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void Stop() {
  setSpeed(0, 0);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
