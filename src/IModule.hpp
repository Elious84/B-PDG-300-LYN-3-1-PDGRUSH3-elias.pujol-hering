/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Module
*/

#ifndef MODULE_HPP_
#define MODULE_HPP_

#include "../Include.hpp"

class IModule {
    public:
        ~IModule() = default;

        virtual bool getStats() = 0;
        virtual void Update() = 0;

    protected:
    private:
};

#endif /* !MODULE_HPP_ */

// Classe parente, à utiliser pour les sous-classes.