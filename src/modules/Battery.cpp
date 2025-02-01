#include <fstream>
#include <iostream>
#include <string>

int getBatteryLevel() {
    std::ifstream batteryFile("/sys/class/power_supply/BAT0/capacity");
    int batteryLevel = -1;
    if (batteryFile) {
        batteryFile >> batteryLevel;
    }
    return batteryLevel;
}

int main() {
    int battery = getBatteryLevel();
    if (battery >= 0) {
        std::cout << "Battery Level: " << battery << "%" << std::endl;
    } else {
        std::cout << "Battery information not available." << std::endl;
    }
    return 0;
}
