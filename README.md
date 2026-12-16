# Thermistance  
Library for thermistance usage on Arduino microcontrollers and such.  
Erik Pavla, 12/16/2026  
<img width="241" height="309" alt="image" src="https://github.com/user-attachments/assets/03fa1e26-50ad-4917-bd71-5fedbb3161a8" />  
VCC: Voltage the Arduino is supplying to your Thermistor in Volts  
Rt: Thermistor's value at reference temperature in Ohms  
R0: Regular resistance's value in Ohms  
ADC: Raw value obtained by the Analog to Digital Convertor  
```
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
```
