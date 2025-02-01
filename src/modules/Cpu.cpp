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

void Cpu::setModele(std::string modele)
{
    _modele = modele;
}

void Cpu::Update()
{
    std::ifstream cpuinfo("/proc/cpuinfo");
    std::string line;
    while (std::getline(cpuinfo, line)){
        if (line.find("model name") != std::string::npos){
            _modele = line.substr(line.find(":") + 2);
            break;
        }
    }
}

bool Cpu::getStats()
{
    std::cout << "MODELE CPU: " << getModele() << "\nFRENQENCY: " << getFreq() << std::endl;
    return true;
}
