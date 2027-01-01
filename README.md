# Read-Me
const int trigPin = 8;
const int echoPin = 9;
const int buzzer = 6;
const int relay = 10;
long duration;
int distance;
unsigned int timer = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(relay, OUTPUT);  
  Serial.begin(9600);
}

void loop() {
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
    analogWrite(buzzer,9);
    digitalWrite(relay,LOW);
    delay(200);
    digitalWrite(relay,HIGH);
    delay(300);
    digitalWrite(buzzer,LOW);
  
  } else {
    digitalWrite(buzzer,LOW);
    digitalWrite(relay,HIGH);
  }
  
  // Delay sebelum pengukuran berikutnya
  delay(1000);
}
