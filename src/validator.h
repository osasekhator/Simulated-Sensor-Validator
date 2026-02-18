#ifndef VALIDATOR_H
#define VALIDATOR_H

#include "sensor.h"

class Validator {
public:
    static void checkTemperature(double temp);
    static void checkHumidity(double hum);
    static void checkVoltage(double volt);
};

#endif
