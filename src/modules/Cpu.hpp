/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Cpu
*/

#ifndef CPU_HPP_
#define CPU_HPP_

#include "../../Include.hpp"
#include "../IModule.hpp"

class Cpu: public IModule {
    public:
        class Heart{
            public:
                Heart(){};
                ~Heart(){};

                std::string _freq;
                std::string _name;
        };
        Cpu();
        ~Cpu();

        std::string getModele();
        void setModele(std::string modele);

        std::vector<Heart *> *getHeart();
        bool getStats() override;
        void Update() override;

    protected:
        std::vector<Heart *> list;
        std::string _modele;
};

#endif /* !CPU_HPP_ */
