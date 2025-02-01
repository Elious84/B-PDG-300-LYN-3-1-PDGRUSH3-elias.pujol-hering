/* ------------------------------------------------------------------------------------ *
 *                                                                                      *
 * EPITECH PROJECT - Sun, Feb, 2025                                                     *
 * Title           - Untitled (Workspace)                                               *
 * Description     -                                                                    *
 *     Battery                                                                          *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ *
 *                                                                                      *
 *         ░        ░       ░░        ░        ░        ░░      ░░  ░░░░  ░             *
 *         ▒  ▒▒▒▒▒▒▒  ▒▒▒▒  ▒▒▒▒  ▒▒▒▒▒▒▒  ▒▒▒▒  ▒▒▒▒▒▒▒  ▒▒▒▒  ▒  ▒▒▒▒  ▒             *
 *         ▓      ▓▓▓       ▓▓▓▓▓  ▓▓▓▓▓▓▓  ▓▓▓▓      ▓▓▓  ▓▓▓▓▓▓▓        ▓             *
 *         █  ███████  ██████████  ███████  ████  ███████  ████  █  ████  █             *
 *         █        █  ███████        ████  ████        ██      ██  ████  █             *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ */

#include "Battery.hpp"

Battery::Battery(): AModule()
{
    std::ifstream batteryinfo("/sys/class/power_supply/BAT0/capacity");
    std::string line;

    std::getline(batteryinfo, line);
    _battery = line;
}

std::string Battery::getBattery()
{
    return _battery;
}

void Battery::setBattery(std::string battery)
{
    _battery = battery;
}

bool Battery::getStats()
{
    std::cout << "BATTERY: " << getBattery() << std::endl;
    return true;
}

void Battery::Update()
{
    std::ifstream batteryinfo("/sys/class/power_supply/BAT0/capacity");
    std::string line;

    std::getline(batteryinfo, line);
    _battery = line;
}
