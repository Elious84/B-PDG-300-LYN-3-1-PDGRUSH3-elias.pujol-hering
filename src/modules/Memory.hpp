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
        void setTotSizeUpt();
        void setTotSize(std::string tot_size);

        std::string getMemUse();
        void setMemUseUpt();
        void setMemUse(std::string mem_use);

        std::string getMemFree();
        void setMemFreeUpt();
        void setMemFree(std::string mem_free);

        bool getStats() override;
    protected:
        std::string _tot_size;
        std::string _mem_use;
        std::string _mem_free;
};

#endif /* !MEMORY_HPP_ */

