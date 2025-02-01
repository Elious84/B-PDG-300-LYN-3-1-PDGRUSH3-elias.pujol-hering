/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Cpu
*/

#include "Cpu.hpp"

Cpu::Cpu()
{
    std::ifstream cpuinfo("/proc/cpuinfo");
    std::string line;
    while (std::getline(cpuinfo, line)) {
        if (line.find("model name") != std::string::npos){
            _modele = line.substr(line.find(":") + 2);
            _freq = line.substr(line.find("@") + 2);
            break;
        }
    }
}

Cpu::~Cpu()
{
}

std::string Cpu::getModele()
{
    return _modele;
}

void Cpu::setModeleUpt()
{
    std::ifstream cpuinfo("/proc/cpuinfo");
    std::string line;
    while (std::getline(cpuinfo, line)) {
        if (line.find("model name") != std::string::npos){
            _modele = line.substr(line.find(":") + 2);
            break;
        }
    }
}

void Cpu::setModele(std::string modele)
{
    _modele = modele;
}

std::string Cpu::getFreq()
{
    return _freq;
}

void Cpu::setFreqUpt()
{
    std::ifstream cpuinfo("/proc/cpuinfo");
    std::string line;
    while (std::getline(cpuinfo, line)) {
        if (line.find("model name") != std::string::npos){
            _freq = line.substr(line.find("@") + 2);
            break;
        }
    }
}

void Cpu::setFreq(std::string freq)
{
    _freq = freq;
}

bool Cpu::getStats()
{
    std::cout << "MODELE CPU: " << getModele() << "\nFRENQENCY: " << getFreq() << std::endl;
    return true;
}
