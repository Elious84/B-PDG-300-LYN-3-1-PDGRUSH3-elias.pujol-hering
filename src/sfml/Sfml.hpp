/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Sfml
*/

#ifndef SFML_HPP_
#define SFML_HPP_

#include "../../Include.hpp"
#include <SFML/Graphics.hpp>
#include <vector>
#include <optional>
#include <string>
#include <array>
#include <iostream>

class Module {
    sf::RectangleShape shape;
    sf::Text text;
    std::string label;
    int id;
    sf::Vector2f originalPosition;

    Module(float width, float height, float posY, int moduleId, const std::string& moduleLabel, sf::Color color, const sf::Font& font): label(moduleLabel), id(moduleId), originalPosition(0, posY) {
        shape.setSize(sf::Vector2f(width, height));
        shape.setPosition(0, posY);
        shape.setFillColor(color);

        text.setFont(font);
        text.setString(label);
        text.setCharacterSize(24);
        text.setFillColor(sf::Color::Black);
        text.setPosition(shape.getPosition().x + 10.f, shape.getPosition().y + 10.f);
    }

    ~Module() = default;

    void updateTextPosition() {
        text.setPosition(shape.getPosition().x + 10.f, shape.getPosition().y + 10.f);
    }
};

class Sfml {
    public:
        Sfml();
        ~Sfml() = default;

        void run();


    private:
        sf::RenderWindow window;
        std::vector<Module> modules;
        bool isDragging = false;
        sf::Vector2f dragOffset;
        std::optional<size_t> draggedIndex = std::nullopt;
        sf::Vector2f draggedOriginalPosition;
        sf::Font font;
        std::array<sf::Color, 5> colors = {sf::Color::Red, sf::Color::Blue, sf::Color::Green, sf::Color::Yellow, sf::Color::Magenta};

};

#endif /* !SFML_HPP_ */
