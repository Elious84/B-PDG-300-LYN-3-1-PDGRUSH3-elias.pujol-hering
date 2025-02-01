/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Cpu
*/

#ifndef CPU_HPP_
#define CPU_HPP_

#include "../../Include.hpp"
#include "../Module.hpp"

class Cpu: public Module {
    public:
        Cpu(std::string = "/proc/cpuinfo");
        ~Cpu();

    protected:
    private:
};

#endif /* !CPU_HPP_ */
