#include <Arduino.h>
#include "Thermistor.h"



void setup() {
  pinMode(A0,INPUT);
  Serial.begin(9600);
  
}

void loop() {
  Thermistor Therm1(5000,5600,3470);
  double adc = analogRead(A0);
  double val = Therm1.getTemperature(adc, 'C');
  Serial.println(val);
  delay(5000);
}