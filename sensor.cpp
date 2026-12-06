#include "sensor.h"

#include <cstdlib>
#include <iomanip>
#include <sstream>

SensorReading readSensor() {
    // 模拟：温度 20.0 ~ 30.0，湿度 40.0 ~ 80.0
    double t = 20.0 + (std::rand() % 1000) / 100.0;
    double h = 40.0 + (std::rand() % 4000) / 100.0;
    return {t, h};
}

std::string toCsv(const SensorReading& r) {
    std::ostringstream oss;
    oss << std::fixed << std::setprecision(1)
        << r.temperature << "," << r.humidity;
    return oss.str();
}
