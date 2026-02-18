#include "validator.h"
#include <iostream>

void Validator::checkTemperature(double temp) {
    if (temp < -40 || temp > 85) {
        std::cout << "Temperature out of range!\n";
    }
}

void Validator::checkHumidity(double hum) {
    if (hum < 0 || hum > 100) {
        std::cout << "Humidity out of range!\n";
    }
}

void Validator::checkVoltage(double volt) {
    if (volt < 0 || volt > 5.0) {
        std::cout << "Voltage out of range!\n";
    }
}
