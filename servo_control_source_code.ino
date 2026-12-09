#include <Servo.h>

// ==========================================
// PIN DEFINITIONS
// ==========================================
const int buzzerPin = 8;   // Buzzer (+) -> Pin 8
const int servoPin  = 9;   // Servo Signal -> Pin 9
const int trigPin   = 10;  // Ultrasonic Trig -> Pin 10
const int echoPin   = 11;  // Ultrasonic Echo -> Pin 11

// ==========================================
// SETTINGS
// ==========================================
const int ALARM_DISTANCE = 20; // Buzzer beeps when object is closer than 20 cm
const int ROTATION_SPEED = 25; // Lower = faster servo, Higher = slower servo

Servo myServo;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  Serial.begin(9600);
  myServo.attach(servoPin);

  // Move servo once at startup to confirm it works
  myServo.write(15);
  delay(500);
}

void loop() {
  // 1. Rotate Servo from 15 to 165 degrees
  for (int angle = 15; angle <= 165; angle++) {
    myServo.write(angle);
    delay(ROTATION_SPEED);
    checkSensorAndBuzzer(angle);
  }

  // 2. Rotate Servo back from 165 to 15 degrees
  for (int angle = 165; angle >= 15; angle--) {
    myServo.write(angle);
    delay(ROTATION_SPEED);
    checkSensorAndBuzzer(angle);
  }
}

void checkSensorAndBuzzer(int currentAngle) {
  // Send ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read echo with a short 20ms timeout so servo NEVER stops or lags
  long duration = pulseIn(echoPin, HIGH, 20000);
  int distance = 0;

  if (duration > 0) {
    distance = duration * 0.034 / 2;
  }

  // Print status to Serial Monitor
  Serial.print("Angle: ");
  Serial.print(currentAngle);
  Serial.print(" | Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Buzzer logic: Beeps if valid object is within ALARM_DISTANCE
  if (distance > 2 && distance <= ALARM_DISTANCE) {
    digitalWrite(buzzerPin, HIGH);
  } else {
    digitalWrite(buzzerPin, LOW);
  }
}
