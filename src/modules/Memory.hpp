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
        Memory();
        ~Memory();

        std::string getTotSize();
        void setTotSize(std::string tot_size);

        std::string getMemFree();
        void setMemFree(std::string mem_free);

        bool getStats() override;
        void Update();
    protected:
        std::string _tot_size;
        std::string _mem_free;
};

#endif /* !MEMORY_HPP_ */

