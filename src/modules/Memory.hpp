/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Cpu
*/

#ifndef MEMORY_HPP_
#define MEMORY_HPP_

#include "../../Include.hpp"
#include "../IModule.hpp"

class Memory: public IModule {
    public:
        Memory();
        ~Memory();

        std::string getTotSize();
        void setTotSize(std::string tot_size);

        std::string getMemFree();
        void setMemFree(std::string mem_free);

        bool getStats() override;
        void Update() override;
    protected:
        std::string _tot_size;
        std::string _mem_free;
};

#endif /* !MEMORY_HPP_ */

