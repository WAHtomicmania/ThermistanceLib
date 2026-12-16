#include <Arduino.h> //required for Arduino upload
#include "Thermistor.h" //required for library use



void setup() { 
  pinMode(A0,INPUT); //initialize pin A0 for INPUT, not necessary
  Serial.begin(9600); //initialize serial communication, required to read the values
  
}

void loop() {
  Thermistor Therm1(5000,5600,3470); //create a Thermistor object with Rt=5kOhm, R0=5.6kOhm, and Beta=3470, required and has to be adjusted to your thermistor
  double adc = analogRead(A0); //store the thermistor's value, not required but makes the next step easier
  double val = Therm1.getTemperature(adc, 'C'); //store the temperature calculated by the method in another value, also makes the next step easier
  Serial.println(val); //sends the calculated temperature via serial, required for reading
  delay(5000); //waits 5 seconds between each reading, not required but recommanded
}