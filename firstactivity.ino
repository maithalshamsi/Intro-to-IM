
void setup() {
  Serial.begin(9600);
}

void loop() {
  int potValue = analogRead(A2);

  Serial.println(potValue);

  delay(30);
}
