#include "sensor.h"

// Constructor
Sensor::Sensor(double temp, double hum, double volt) {
    temperature = temp;
    humidity = hum;
    voltage = volt;
}

// Destructor
Sensor::~Sensor() {}
