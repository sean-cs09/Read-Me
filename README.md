# Read-Me
# Phyton
Contains structred techniques, variables, conversion from English and Pseudocode to Phyton, and code based on the questions provided.\
[The Practical Exam](https://drive.google.com/drive/folders/1g1Qczwlu3qDvy7xKGJcfQXt1md8Ix-ig?usp=sharing)
# Arduino Touchless Smart Wastebin

A hands-free smart wastebin built with an Arduino microcontroller, an ultrasonic distance sensor, and a servo motor. When a hand approaches within the trigger range, the lid opens automatically and closes after a short delay. This project is done by myself with mentor guidance.

## Demo Video
[Watch the working prototype here](https://drive.google.com/drive/folders/1JzSjVpzGRRA6a2Ig2LpJ2lUx4c9sFsL-?usp=sharing)

## Hardware Used
- **Microcontroller:** Arduino Nano
- **Sensor:** HC-SR04 Ultrasonic Distance Sensor
- **Actuator:** SG90 Micro Servo Motor
- **Power:** 5V USB
- **Other:** Breadboard, jumper wires, wastebin container

## How It Works
1. The ultrasonic sensor continuously measures the distance to the nearest object.
2. When an object is detected within **10 cm** (update with your exact threshold), the Arduino signals the servo motor to rotate to **90°**, opening the lid.
3. After holding the lid open for **1 seconds**, the servo returns to **0°** to close the lid.
