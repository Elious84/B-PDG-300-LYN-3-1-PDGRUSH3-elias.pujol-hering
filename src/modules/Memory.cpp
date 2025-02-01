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
    long value;
    long val1;
    long val2;
    while (meminfo >> key >> value) {
        if (key == "MemTotal:"){
            val1 = value;
            _tot_size.assign(std::to_string(value / 1024)).append("MB");
        }
        if (key == "MemAvailable:"){
            val2 = value;
            _mem_free.assign(std::to_string(value / 1024)).append("MB");
        }
    }
    _mem_free.assign(std::to_string((val1 - val2) / 1024)).append("MB");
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
    long value;
    while (meminfo >> key >> value) {
        if (key == "MemTotal:"){
            _tot_size.assign(std::to_string(value / 1024)).append("MB");
            break;
        }
    }
}

void Memory::setTotSize(std::string tot_size)
{
    _tot_size = tot_size;
}

std::string Memory::getMemUse()
{
    return _mem_use;
}

void Memory::setMemUseUpt()
{
    std::ifstream meminfo("/proc/meminfo");
    std::string key;
    long value;
    long val1;
    long val2;
    while (meminfo >> key >> value) {
        if (key == "MemTotal:"){
            val1 = value;
        }
        if (key == "MemAvailable:"){
            val2 = value;
        }
    }
    _mem_free.assign(std::to_string((val1 - val2) / 1024)).append("MB");
}

void Memory::setMemUse(std::string mem_use)
{
    _mem_use = mem_use;
}

std::string Memory::getMemFree()
{
    return _mem_free;
}

void Memory::setMemFreeUpt()
{
    std::ifstream meminfo("/proc/meminfo");
    std::string key;
    long value;
    while (meminfo >> key >> value) {
        if (key == "MemAvailable:"){
            _mem_free.assign(std::to_string(value / 1024)).append("MB");
        }
    }
}

void Memory::setMemFree(std::string mem_free)
{
    _mem_free = mem_free;
}

bool Memory::getStats()
{
    std::cout << "MEMORY TOTAL: " << getTotSize() << "\nMEMORY USE: " << getMemUse() << "\nMEMORY FREE: " << getMemFree() << std::endl;
    return true;
}
