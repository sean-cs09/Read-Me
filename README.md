# Read-Me
# Arduino Touchless Smart Wastebin

A hands-free smart wastebin built with an Arduino microcontroller, an ultrasonic distance sensor, and a servo motor. When a hand approaches within the trigger range, the lid opens automatically and closes after a short delay.

## Demo Video
[Watch the working prototype here](PASTE_YOUR_UNLISTED_YOUTUBE_LINK_HERE)

## Hardware Used
- **Microcontroller:** Arduino Uno (replace if you used Nano/Mega)
- **Sensor:** HC-SR04 Ultrasonic Distance Sensor
- **Actuator:** SG90 Micro Servo Motor (or specify your servo model)
- **Power:** 5V USB / Battery pack
- **Other:** Breadboard, jumper wires, wastebin container

## How It Works
1. The ultrasonic sensor continuously measures the distance to the nearest object.
2. When an object is detected within **15 cm** (update with your exact threshold), the Arduino signals the servo motor to rotate to **90°**, opening the lid.
3. After holding the lid open for **3 seconds**, the servo returns to **0°** to close the lid.

## Circuit & Wiring
| Component | Pin | Arduino Pin |
| :--- | :--- | :--- |
| HC-SR04 Ultrasonic | VCC / GND | 5V / GND |
| HC-SR04 Ultrasonic | TRIG | D9 (update if different) |
| HC-SR04 Ultrasonic | ECHO | D10 (update if different) |
| Servo Motor | Signal | D3 (update if different) |

*(Tip: Replace this line with your uploaded circuit photo, or delete it.)*

## Challenges & What I Learned
- **Sensor noise / false triggers:** Added a short delay and distance threshold check so passing movement does not accidentally open the lid.
- **Mechanical alignment:** Adjusted the servo angles in code so the lid opens fully without straining the motor.

## Future Improvements
- Add a second ultrasonic sensor inside the bin to measure fill level and trigger an LED indicator when full.
- Switch to a low-power sleep mode to extend battery life.
