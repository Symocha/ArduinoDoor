void setup() {
  pinMode(10, OUTPUT); // Set pin 10 as an output
}

void loop() {
  digitalWrite(10, HIGH); // Turn the LED on
  delay(1000);           // Wait for 1 second
  digitalWrite(10, LOW);  // Turn the LED off
  delay(1000);           // Wait for 1 second
}
