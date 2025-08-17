int Potentiometer = A0;
const int Led = 6;
const int Buzzer = 5;
void setup() {
  // put your setup code here, to run once:
//pinMode(Potentiometer, OUTPUT);
pinMode(Led, OUTPUT);
pinMode(Buzzer ,OUTPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
int sensor_value = analogRead(Potentiometer);
Serial.print("Raw");
Serial.print(sensor_value);
int brightness = map(sensor_value, 0, 1023, 0, 255);
int Soundness = map(sensor_value, 0, 1023, 0, 2000);
Serial.print("mapped");
Serial.println(brightness);
analogWrite(Led, brightness);
tone(Buzzer, Soundness);
//analogWrite(Buzzer, Sound);
}
