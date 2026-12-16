#include <Arduino.h>
#include "Thermistor.h"
using namespace std;

Thermistor::Thermistor(double Rref, double R0, double Beta, unsigned samplingBitsNumber, double Vcc, double T0)
{
    this->Rref = Rref; //value of the Thermistor in Ohms
    this->R0 = R0; //value of the regular resistance in Ohms
    this->Beta = Beta; //beta, see your thermistor's documentation to find
    this->samplingBitsNumber = samplingBitsNumber;
    this->Vcc = Vcc; //voltage you send through your thermistor
    this->T0 = T0; //thermistor's reference temperature, in Kelvin
}

double Thermistor::getTemperature(double adc, char unit) //calculate temperature from the thermistor's readings
{

    switch (unit)
    {
    case 'K': //if you want the result in Kelvin
    {
        double tmp2 = ((this->R0 * ((pow(2, this->samplingBitsNumber) - 1) / adc - 1)) / this->Rref);
        double result = 1 / ((1 / this->T0) + (1 / this->Beta) * log(tmp2));
        return result;
    }
    case 'C': //if you want the result in Celsius
    {
        double tmp2 = ((this->R0 * ((pow(2, this->samplingBitsNumber) - 1) / adc - 1)) / (this->Rref));
        double result = 1 / ((1 / this->T0) + (1 / this->Beta) * log(tmp2));
        return result - 273.15;
    }
    case 'F': //if you want the result in Fahrenheit
    {

        double tmp2 = ((this->R0 * ((pow(2, this->samplingBitsNumber) - 1) / adc - 1)) / this->Rref);
        double tmp3 = 1 / ((1 / this->T0) + (1 / this->Beta) * log(tmp2));
        double result = (((tmp3 - 273.15) * 9) / 5) + 32;
        return result;
    }
    }
}
