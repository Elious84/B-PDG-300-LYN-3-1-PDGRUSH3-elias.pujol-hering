/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Sfml
*/

#ifndef SFML_HPP_
#define SFML_HPP_

#include "../../Include.hpp"
#include "../modules/Cpu.hpp"
#include "../modules/User.hpp"
#include "../modules/SysInfo.hpp"
#include "../modules/Cpu.hpp"
#include "../modules/Battery.hpp"
#include "../modules/Memory.hpp"
#include "../modules/Date.hpp"
#include "../modules/Net.hpp"
#include <SFML/Graphics.hpp>
#include <vector>
#include <optional>
#include <string>
#include <array>
#include <iostream>

class Module {
    public:
        Module(float width, float height, float posY, int moduleId, const std::string& moduleLabel, sf::Color color, const sf::Font& font);
        ~Module() = default;

        void updateTextPosition();

        sf::RectangleShape shape;
        sf::Text text;
        std::string label;
        int id;
        sf::Vector2f originalPosition;
};

class Sfml {
    public:
        Sfml();
        ~Sfml() = default;

        void createModules();
        void run();
        void handleEvents();
        void onMousePressed(int x, int y);
        void onMouseDragged(int y);
        void onMouseReleased();

        void getNetworkBox();
        void updateSystemeInfoModule();
        void updateCpuModule();
        void drawRam();
        void drawBattery();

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
