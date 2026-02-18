#ifndef SENSOR_H
#define SENSOR_H

class Sensor {
public:
    double temperature;
    double humidity;
    double voltage;

    Sensor(double temp, double hum, double volt);
    ~Sensor();
};

#endif
