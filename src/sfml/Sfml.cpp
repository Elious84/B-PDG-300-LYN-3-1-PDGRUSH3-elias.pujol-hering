/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Sfml
*/

#include "Sfml.hpp"

Sfml::Sfml()
{
    _window.create(sf::VideoMode({200, 200}), "SFML works!");
    run();
}

Sfml::~Sfml()
{
}

void Sfml::run()
{
    sf::Event event;

    while (_window.isOpen())
    {
        while (_window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                _window.close();
        }

        _window.clear();
        _window.display();
    }
}