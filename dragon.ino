int ledState = 0;

void setup() {
  Serial.begin(9600);
  pinMode(7, INPUT);
  pinMode(9, OUTPUT);
}

void loop() {
  // Receive LED value from p5
  if (Serial.available() > 0) {
    ledState = Serial.parseInt();
    digitalWrite(9, ledState);
  }

  // reads the potentiometer and button
  int potValue = analogRead(A2);
  int buttonValue = digitalRead(7);

  // Send values to p5
  Serial.print(potValue);
  Serial.print(",");
  Serial.println(buttonValue);

  delay(50);
}