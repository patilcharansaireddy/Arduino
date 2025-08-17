const int MIC = A2;
const int LED = 6;

unsigned long ledOnTime = 0;
bool ledActive = false;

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