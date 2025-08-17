const int light = A3;
const int LED = 6;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(light,INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
int raw_value = analogRead(light);
int lightness = map(raw_value, 0, 1023, 0, 255);
	
Serial.print("Light level: "); 
Serial.println(lightness); // print the light value in Serial Monitor
analogWrite(LED, lightness);
}
