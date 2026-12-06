#include <iostream>

#include "sensor.h"

int main() {
    std::cout << "index,temperature,humidity" << std::endl;

    for (int i = 0; i < 10; ++i) {
        SensorReading r = readSensor();
        std::cout << i << "," << toCsv(r) << std::endl;
    }

    return 0;
}
