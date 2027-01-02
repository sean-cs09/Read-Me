#include <Servo.h>
const int trigPin = 8;
const int echoPin = 9;
const int buzzer = 6;
const int irSensorPin = 7;
long duration;
int distance;
Servo lidServo;
void setup() {
  // put your setup code here, to run once:
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(irSensorPin, INPUT);
  lidServo.attach(10);
  lidServo.write(0);//0 degrees is the starting position
  Serial.begin(9600);
}

void loop() {
  int sensorState = digitalRead(irSensorPin);
  // put your main code here, to run repeatedly:
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  // Set trigPin HIGH selama 10 mikrodetik
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  // Membaca echoPin, mengembalikan waktu perjalanan gelombang (mikrodetik)
  duration = pulseIn(echoPin, HIGH);
  
  // Menghitung jarak (kecepatan suara 340m/s atau 0.034 cm/us)
  distance = duration * 0.034 / 2;
  
  // Menampilkan jarak ke Serial Monitor
  Serial.print("Jarak: ");
  Serial.print(distance);
  Serial.println(" cm");
  if (distance <= 10) {
    lidServo.write(90);
    delay(1000);
    lidServo.write(0);
  }
    if (sensorState == LOW) {          // Object detected (active-LOW on most modules)
    analogWrite(buzzer, 200);
    digitalWrite(buzzer, LOW);
    delay(100);
    analogWrite(buzzer, 200);
    digitalWrite(buzzer, LOW);
    Serial.println("Full");
  } else {
    digitalWrite(buzzer, LOW);
    Serial.println("Clear");
  }


  // Delay sebelum pengukuran berikutnya
  delay(1000);
}
