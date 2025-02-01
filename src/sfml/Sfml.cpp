/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Sfml
*/

#include "Sfml.hpp"

////////////////////// MODULE //////////////////////

Module::Module(float width, float height, float posY, int moduleId, const std::string& moduleLabel, sf::Color color, const sf::Font& font): label(moduleLabel), id(moduleId), originalPosition(0, posY) {
    shape.setSize(sf::Vector2f(width, height));
    shape.setPosition(0, posY);
    shape.setFillColor(color);
    text.setFont(font);
    text.setString(label);
    text.setCharacterSize(24);
    text.setFillColor(sf::Color::Black);
    text.setPosition(shape.getPosition().x + 10.f, shape.getPosition().y + 10.f);
}

void Module::updateTextPosition()
{
    text.setPosition(shape.getPosition().x + 10.f, shape.getPosition().y + 10.f);
}

/////////////////////// SFML ///////////////////////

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