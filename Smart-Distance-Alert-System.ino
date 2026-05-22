#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD I2C address
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Pin Definitions
const int led1 = 2;
const int led2 = 3;
const int led3 = 4;
const int buzzer = 5;

const int trigPin = 6;
const int echoPin = 7;

// Variables
long duration;
float distance;

void setup() {
  // LED Pins
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  // Buzzer
  pinMode(buzzer, OUTPUT);

  // Ultrasonic Sensor
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // LCD
  lcd.init();
  lcd.backlight();

  // Initial Message
  lcd.setCursor(0, 0);
  lcd.print("Distance Meter");
  delay(2000);
  lcd.clear();

  Serial.begin(9600);
}

void loop() {

  // Trigger Ultrasonic Sensor
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  // Read Echo
  duration = pulseIn(echoPin, HIGH);

  // Calculate Distance
  distance = duration * 0.034 / 2;

  // Print on Serial Monitor
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Display on LCD
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Distance:");

  lcd.setCursor(0, 1);
  lcd.print(distance);
  lcd.print(" cm");

  // CONDITION 1
  // Distance greater than 20 cm
  if (distance > 20) {

    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);

    digitalWrite(buzzer, LOW);
  }

  // CONDITION 2
  // Distance between 15 cm and 20 cm
  else if (distance <= 20 && distance >= 15) {

    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);

    digitalWrite(buzzer, LOW);
  }

  // CONDITION 3
  // Distance below 15 cm
  else if (distance < 15) {

    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);

    // LED3 blinks 6 times per second
    digitalWrite(led3, HIGH);
    digitalWrite(buzzer, HIGH);
    delay(83);

    digitalWrite(led3, LOW);
    digitalWrite(buzzer, LOW);
    delay(83);

    // Continuous buzzer effect
    digitalWrite(buzzer, HIGH);
  }

  delay(100);
}