	
#include "Arduino_SensorKit.h"
 
float pressure;
 
void setup() {
  	
  Oled.begin();
  Oled.setFlipMode(true); // Sets the rotation of the screen
  Serial.begin(9600);
  Pressure.begin();
}
 
void loop() {
  	
  int random_value = analogRead(A0);   //read value from A0
 
  Oled.setFont(u8x8_font_chroma48medium8_r); 
  Oled.setCursor(0, 0);    // Set the Coordinates 
  Oled.print("Temp:");   
  Oled.print(Pressure.readTemperature()); // Print the Values 
  Oled.print("C"); 
  Oled.setCursor(0, 1);
  Oled.print("Pres:");   
  Oled.print(Pressure.readPressure()); 
  Oled.print("pa");
  Oled.setCursor(0, 3);
  Oled.print("Alt:");   
  Oled.print(Pressure.readAltitude()); 
  Oled.print("m");
  Oled.refreshDisplay();    // Update the Display 
  
  // Get and print temperatures
  Serial.print("Temp: ");
  Serial.print(Pressure.readTemperature());
  Serial.println("C"); // The unit for  Celsius because        original arduino don't support speical symbols
 
  // Get and print atmospheric pressure data
  Serial.print("Pressure: ");
  Serial.print(Pressure.readPressure());
  Serial.println("Pa");
 
  // Get and print altitude data
  Serial.print("Altitude: ");
  Serial.print(Pressure.readAltitude());
  Serial.println("m");
 
  Serial.println("\n");//add a line between output of different times.
 

}