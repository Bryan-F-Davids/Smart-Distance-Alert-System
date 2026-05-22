# Smart Distance Alert System Using Arduino Uno

## Overview
The Smart Distance Alert System is an Arduino Uno based project that uses an ultrasonic sensor to measure distance and display the measured value on an LCD I2C display. The system also uses LEDs and a buzzer to indicate different distance ranges for monitoring and safety purposes. This project is useful for obstacle detection, proximity monitoring, and basic automation applications.

## Components Used
- Arduino Uno
- Ultrasonic Sensor (HC-SR04)
- LCD I2C Display (16x2)
- 3 LEDs
- Buzzer
- Jumper Wires
- Breadboard

## Pin Connections

| Component | Arduino Pin |
|---|---|
| LED 1 | Pin 2 |
| LED 2 | Pin 3 |
| LED 3 | Pin 4 |
| Buzzer | Pin 5 |
| Ultrasonic Trigger | Pin 6 |
| Ultrasonic Echo | Pin 7 |
| LCD SDA | A4 |
| LCD SCL | A5 |

## Project Logic

### Condition 1
When the measured distance is greater than 20 cm:
- LED 1 turns ON
- LED 2 turns OFF
- LED 3 turns OFF
- Buzzer remains OFF

### Condition 2
When the measured distance is between 15 cm and 20 cm:
- LED 1 turns OFF
- LED 2 turns ON
- LED 3 turns OFF
- Buzzer remains OFF

### Condition 3
When the measured distance is below 15 cm:
- LED 1 turns OFF
- LED 2 turns OFF
- LED 3 blinks 6 times per second
- Buzzer turns ON continuously

## Features
- Real-time distance measurement
- LCD distance display
- Multi-level LED indication
- Continuous buzzer alert for close objects
- Obstacle detection using ultrasonic sensor
- Simple and efficient Arduino project

## Working Principle
The ultrasonic sensor continuously measures the distance between the sensor and an object. Based on the measured distance, the Arduino controls LEDs and the buzzer to provide visual and audio alerts. The measured distance is displayed on the LCD screen in real time.

## Applications
- Obstacle detection systems
- Parking assistance systems
- Distance monitoring
- Safety alert systems
- Smart automation projects

## Software Used
- Arduino IDE

## Author
Developed using Arduino Uno and Ultrasonic Sensor for distance monitoring and alert applications.
