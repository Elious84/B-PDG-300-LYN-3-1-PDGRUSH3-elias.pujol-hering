/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Cpu
*/

#include "Cpu.hpp"

Cpu::Cpu(): AModule(), list()
{
    std::ifstream cpuinfo("/proc/cpuinfo");
    std::string line;
    while (std::getline(cpuinfo, line)) {
        if (line.find("model name") != std::string::npos){
            _modele = line.substr(line.find(":") + 2);
            break;
        }
    }
    std::ifstream cpu1info("/proc/cpuinfo");
    std::string line2;
    Heart *tmp;
    while (std::getline(cpu1info, line2)){
        if (line2.find("processor") != std::string::npos){
            tmp = new Heart;
            tmp->_name = line2.substr(line2.find(":") + 2);
        }
        if (line2.find("cpu MHz") != std::string::npos){
            tmp->_freq = line2.substr(line2.find(":") + 2);
            list.push_back(tmp);
        }
    }
}

Cpu::~Cpu()
{
    Heart *tmp;
    std::size_t z = list.size();
    for (std::size_t i = 0; z > i; i++){
        tmp = list.at(0);
        list.erase(list.begin());
        delete tmp;
    }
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
    Heart *tmplist;
    std::size_t z = list.size();
    for (std::size_t i = 0; z > i; i++){
        tmplist = list.at(0);
        list.erase(list.begin());
        delete tmplist;
    }
    std::ifstream cpuinfo("/proc/cpuinfo");
    std::string line;
    while (std::getline(cpuinfo, line)) {
        if (line.find("model name") != std::string::npos){
            _modele = line.substr(line.find(":") + 2);
            break;
        }
    }
    std::ifstream cpu1info("/proc/cpuinfo");
    std::string line2;
    Heart *tmp;
    while (std::getline(cpu1info, line2)){
        if (line2.find("processor") != std::string::npos){
            tmp = new Heart;
            tmp->_name = line2.substr(line2.find(":") + 2);
        }
        if (line2.find("cpu MHz") != std::string::npos){
            tmp->_freq = line2.substr(line2.find(":") + 2);
            list.push_back(tmp);
        }
    }
}

std::vector<Cpu::Heart *> *Cpu::getHeart()
{
    return &list;
}

bool Cpu::getStats()
{
    std::cout << "MODELE CPU: " << getModele() << std::endl;
    for (std::size_t i = 0; list.size() > i; i++){
        std::cout << "NAME: " << list.at(i)->_name << " -> Freq: " << list.at(i)->_freq << std::endl;
    }
    return true;
}
