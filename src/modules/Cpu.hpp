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
        Cpu();
        ~Cpu();

        std::string getModele();
        void setModeleUpt();
        void setModele(std::string modele);

        std::string getFreq();
        void setFreqUpt();
        void setFreq(std::string freq);

        bool getStats() override;
    protected:
        std::string _modele;
        std::string _freq;
};

#endif /* !CPU_HPP_ */
