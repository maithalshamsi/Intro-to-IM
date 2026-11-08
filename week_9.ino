int redLED = 9;
int greenLED = 13;
int switchPin = 7;

void setup() {
  // this is what starts the Serial Monitor
  Serial.begin(9600);

  // makes the LED outputs and switch as input
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(switchPin, INPUT);
}

void loop() {
  int potValue = analogRead(A2);

  // writes potentiometer values 
  Serial.println(potValue);

  // sets the LED brightness based on the potentiometer
  analogWrite(redLED, potValue / 4);

  // Reads if the switch is HIGH or LOW
  int switchValue = digitalRead(switchPin);

  // If the switch is HIGH green LED on
  if (switchValue == HIGH) {
    digitalWrite(greenLED, HIGH);
  } else {
    // if not the green LED off
    digitalWrite(greenLED, LOW);
  }

  delay(30);
}