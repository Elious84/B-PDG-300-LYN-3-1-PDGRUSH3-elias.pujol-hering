/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Sfml
*/

#ifndef SFML_HPP_
#define SFML_HPP_

#include "../../Include.hpp"
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>

class Sfml {
    public:
        Sfml();
        ~Sfml();

        void run();

        sf::RenderWindow _window;
    protected:
    private:
};

#endif /* !SFML_HPP_ */
