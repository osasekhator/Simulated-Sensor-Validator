#include <iostream>
#include "sensor.h"
#include "validator.h"

int main() {
    // Simulating data from physical sensors
    Sensor* sensor1 = new Sensor(25.0, 50.0, 3.3);
    Sensor* sensor2 = new Sensor(100.0, -10.0, 6.0);

    std::cout << "Sensor 1 Data:\n";
    std::cout << "Temperature: " << sensor1->temperature << "\n";
    std::cout << "Humidity: " << sensor1->humidity << "\n";
    std::cout << "Voltage: " << sensor1->voltage << "\n";
    Validator::checkTemperature(sensor1->temperature);
    Validator::checkHumidity(sensor1->humidity);
    Validator::checkVoltage(sensor1->voltage);

    std::cout << "\nSensor 2 Data:\n";
    std::cout << "Temperature: " << sensor2->temperature << "\n";
    std::cout << "Humidity: " << sensor2->humidity << "\n";
    std::cout << "Voltage: " << sensor2->voltage << "\n";
    Validator::checkTemperature(sensor2->temperature);
    Validator::checkHumidity(sensor2->humidity);
    Validator::checkVoltage(sensor2->voltage);

    // Free dynamic allocated memory
    delete sensor1;
    delete sensor2;

    return 0;
}
