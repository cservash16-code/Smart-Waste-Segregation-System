#include <Servo.h>

Servo myServo;

#define IR_PIN 2
#define MOISTURE_PIN A0
#define SERVO_PIN 9

int threshold = 1020;

int initialPosition = 0;
int sortingPosition = 90;

void setup() {

  Serial.begin(9600);

  pinMode(IR_PIN, INPUT);

  myServo.attach(SERVO_PIN);
  myServo.write(initialPosition);

  delay(1000);

  Serial.println("Waste Segregation System Ready");
}

void loop() {

  int irValue = digitalRead(IR_PIN);

  if (irValue == LOW) {

    Serial.println("Waste Detected!");

    delay(500);

    int moistureValue = analogRead(MOISTURE_PIN);

    Serial.print("Moisture Value: ");
    Serial.println(moistureValue);

    if (moistureValue < threshold) {

      Serial.println("WET WASTE DETECTED");

      myServo.write(90);

      Serial.println("Servo Rotating");

      delay(1000);

      myServo.write(0);

      Serial.println("Servo Returned");

      delay(500);

    }

    else {

      Serial.println("DRY WASTE DETECTED");
      Serial.println("Servo Not Activated");

    }

    while (digitalRead(IR_PIN) == LOW) {
      delay(50);
    }

    delay(300);
  }
}
