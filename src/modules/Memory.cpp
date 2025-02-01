/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Memory
*/

#include "Memory.hpp"

Memory::Memory()
{
    std::ifstream meminfo("/proc/meminfo");
    std::string key;
    std::string value;
    while (meminfo >> key >> value) {
        if (key == "MemTotal:"){
            _tot_size.assign(value.append(" kB"));
        }
        if (key == "MemAvailable:"){
            _mem_free.assign(value.append(" kB"));
        }
    }
}

Memory::~Memory()
{
}

std::string Memory::getTotSize()
{
    return _tot_size;
}

void Memory::setTotSizeUpt()
{
    std::ifstream meminfo("/proc/meminfo");
    std::string key;
    std::string value;
    while (meminfo >> key >> value){
        if (key == "MemTotal:"){
            _tot_size.assign(value.append("kB"));
            break;
        }
    }
}

void Memory::setTotSize(std::string tot_size)
{
    _tot_size = tot_size;
}

std::string Memory::getMemFree()
{
    return _mem_free;
}

void Memory::setMemFreeUpt()
{
    std::ifstream meminfo("/proc/meminfo");
    std::string key;
    std::string value;
    while (meminfo >> key >> value) {
        if (key == "MemAvailable:"){
            _mem_free.assign(value.append("kB"));
        }
    }
}

void Memory::setMemFree(std::string mem_free)
{
    _mem_free = mem_free;
}

bool Memory::getStats()
{
    std::cout << "MEMORY TOTAL: " << getTotSize() << "\nMEMORY FREE: " << getMemFree() << std::endl;
    return true;
}
