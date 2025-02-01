/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Cpu
*/

#ifndef MEMORY_HPP_
#define MEMORY_HPP_

#include "../../Include.hpp"
#include "../Module.hpp"

class Memory: public Module {
    public:
        Memory(std::string = "/proc/meminfo");
        ~Memory();

    protected:
    private:
};

#endif /* !MEMORY_HPP_ */
