#pragma once

#include <string>

// 一次传感器读数
struct SensorReading {
    double temperature;  // 摄氏度
    double humidity;     // 百分比
};

// 读取一次数据（当前是模拟）
SensorReading readSensor();

// 转成 "温度,湿度" 的 CSV 片段
std::string toCsv(const SensorReading& r);
