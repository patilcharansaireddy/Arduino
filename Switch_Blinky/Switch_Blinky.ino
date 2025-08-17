const int button = 4;
 int button_state = 0;
const int Led = 6;

void setup() {
  // put your setup code here, to run once:
 pinMode(button, INPUT);
 pinMode(Led, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
button_state = digitalRead(button);
 
    if (button_state == HIGH) {
        // turn LED on:
        digitalWrite( Led,  HIGH);
        delay(1000); // for 1second:
    }
    else
    {
      digitalWrite( Led,  LOW);
    }

}
