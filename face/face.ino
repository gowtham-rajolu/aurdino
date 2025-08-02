void setup() {
  pinMode(13, OUTPUT);
  pinMode(12, OUTPUT);
  Serial.begin(9600);
}

void loop() {
      digitalWrite(13, HIGH);
      delay(3000);
      digitalWrite(13, LOW);
      digitalWrite(12, HIGH);
      delay(3000);
      digitalWrite(12, LOW);

}
