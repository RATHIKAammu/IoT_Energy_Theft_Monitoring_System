int sensorPin = A0;
int buzzer = 8;
float current = 0;

void setup() {
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(sensorPin);
  current = (value * 5.0) / 1023.0;

  Serial.println(current);

  if (current > 2.5) {
    digitalWrite(buzzer, HIGH);
  } else {
    digitalWrite(buzzer, LOW);
  }

  delay(1000);
}