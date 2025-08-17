
// blinky.ino
// Simple LED blink sketch for Arduino
// Author: Patil
// Date: 17 August 2025

const int LED_PIN = 6;  // Built-in LED on most Arduino boards

void setup() {
  pinMode(LED_PIN, OUTPUT);  // Set LED pin as output
}

void loop() {
  digitalWrite(LED_PIN, HIGH);  // Turn LED on
  delay(100);                   // Wait for 500 milliseconds
  digitalWrite(LED_PIN, LOW);   // Turn LED off
  delay(100);                   // Wait for 500 milliseconds
}