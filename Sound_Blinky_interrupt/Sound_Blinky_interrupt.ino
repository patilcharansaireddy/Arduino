const int MIC = A2;
const int LED = 6;
#define digital_pin_interrupt  true
unsigned long ledOnTime = 0;
bool ledActive = false;

#if digital_pin_interrupt
void setup() {
  Serial.begin(9600);
  pinMode(MIC, INPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  int loudness = analogRead(MIC);
  int intensity = map(loudness, 0, 1023, 0, 100);

  Serial.print("SOUND level: ");
  Serial.println(intensity);

  if (intensity >= 75 && !ledActive) {
    digitalWrite(LED, HIGH);
    ledOnTime = millis();     // Record the time
    ledActive = true;
  }

  // Turn off LED after 1 second
  if (ledActive && millis() - ledOnTime >= 1000) {
    digitalWrite(LED, LOW);
    ledActive = false;
  }
}


// const int SOUND_PIN = 2;  // Must be interrupt-capable (D2 or D3 on Uno)
// const int LED = 6;
#else 
volatile bool ledTriggered = false;

void setup() {
  pinMode(SOUND_PIN, INPUT);
  pinMode(LED, OUTPUT);
  attachInterrupt(digitalPinToInterrupt(SOUND_PIN), soundDetectedISR, RISING);
}

void loop() {
  if (ledTriggered) {
    digitalWrite(LED, HIGH);
    delay(1000);
    digitalWrite(LED, LOW);
    ledTriggered = false;
  }
}

void soundDetectedISR() {
  ledTriggered = true;
}
#endif