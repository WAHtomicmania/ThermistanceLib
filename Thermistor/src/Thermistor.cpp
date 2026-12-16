#include <Arduino.h>
#include "Thermistor.h"
using namespace std;

Thermistor::Thermistor(double Rref, double R0, double Beta, unsigned samplingBitsNumber, double Vcc, double T0)
{
    this->Rref = Rref;
    this->R0 = R0;
    this->Beta = Beta;
    this->samplingBitsNumber = samplingBitsNumber;
    this->Vcc = Vcc;
    this->T0 = T0;
}

double Thermistor::getTemperature(double adc, char unit)
{

    switch (unit)
    {
    case 'K':
    {
        double tmp2 = ((this->R0 * ((pow(2, this->samplingBitsNumber) - 1) / adc - 1)) / this->Rref);
        double result = 1 / ((1 / this->T0) + (1 / this->Beta) * log(tmp2));
        return result;
    }
    case 'C':
    {
        double tmp2 = ((this->R0 * ((pow(2, this->samplingBitsNumber) - 1) / adc - 1)) / (this->Rref));
        double result = 1 / ((1 / this->T0) + (1 / this->Beta) * log(tmp2));
        return result - 273.15;
    }
    case 'F':
    {

        double tmp2 = ((this->R0 * ((pow(2, this->samplingBitsNumber) - 1) / adc - 1)) / this->Rref);
        double tmp3 = 1 / ((1 / this->T0) + (1 / this->Beta) * log(tmp2));
        double result = (((tmp3 - 273.15) * 9) / 5) + 32;
        return result;
    }
    }
}
