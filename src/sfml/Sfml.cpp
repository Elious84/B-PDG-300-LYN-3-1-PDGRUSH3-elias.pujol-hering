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

Sfml::Sfml(): window(sf::VideoMode(800, 600), "Swap Test") {
    if (!font.loadFromFile("JetBrainsNF.ttf")) {
        throw std::runtime_error("Failed to load font");
    }
    createModules();
}

void Sfml::createModules() {
    float moduleHeight = 100.f;
    for (int i = 0; i < 5; i++) {
        modules.emplace_back(window.getSize().x, moduleHeight, i * (moduleHeight + 10), i, "Module " + std::to_string(i + 1), colors[i % colors.size()],font);
    }
}

void Sfml::run() {
    while (window.isOpen()) {
        handleEvents();
        window.clear();
        for (const auto& module : modules) {
            window.draw(module.shape);
            window.draw(module.text);
        }
        window.display();
    }
}

void Sfml::handleEvents() {
    sf::Event event;
    while (window.pollEvent(event)) {
        if (event.type == sf::Event::Closed) {
            window.close();
        } else if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {
            onMousePressed(event.mouseButton.x, event.mouseButton.y);
        } else if (event.type == sf::Event::MouseMoved && isDragging) {
            onMouseDragged(event.mouseMove.y);
        } else if (event.type == sf::Event::MouseButtonReleased && event.mouseButton.button == sf::Mouse::Left) {
            onMouseReleased();
        }
    }
}

void Sfml::onMousePressed(int x, int y) {
    for (size_t i = 0; i < modules.size(); ++i) {
        if (modules[i].shape.getGlobalBounds().contains(x, y)) {
            isDragging = true;
            draggedIndex = i;
            draggedOriginalPosition = modules[i].shape.getPosition();
            dragOffset.y = y - modules[i].shape.getPosition().y;
            modules[i].shape.setFillColor(sf::Color::White);
            break;
        }
    }
}

void Sfml::onMouseDragged(int y) {
    if (draggedIndex.has_value()) {
        float newY = y - dragOffset.y;
        newY = std::max(0.f, std::min(newY, static_cast<float>(window.getSize().y - modules[draggedIndex.value()].shape.getSize().y)));
        modules[draggedIndex.value()].shape.setPosition(0, newY);
        modules[draggedIndex.value()].updateTextPosition();
    }
}

void Sfml::onMouseReleased() {
    if (draggedIndex.has_value()) {
        size_t indexA = draggedIndex.value();
        bool overlap = false;
        size_t swapIndex = indexA;
        for (size_t i = 0; i < modules.size(); ++i) {
            if (i != indexA && modules[i].shape.getGlobalBounds().intersects(modules[indexA].shape.getGlobalBounds())) {
                overlap = true;
                swapIndex = i;
                break;
            }
        }
        if (overlap) {
            sf::Vector2f tempPos = modules[swapIndex].shape.getPosition();
            modules[swapIndex].shape.setPosition(modules[indexA].shape.getPosition());
            modules[indexA].shape.setPosition(tempPos);
            modules[swapIndex].shape.setPosition(draggedOriginalPosition);
        } else {
            modules[indexA].shape.setPosition(draggedOriginalPosition);
        }
        modules[indexA].shape.setFillColor(colors[indexA % colors.size()]);
        draggedIndex = std::nullopt;
        modules[indexA].text.setPosition(modules[indexA].shape.getPosition().x + 10.f, modules[indexA].shape.getPosition().y + 10.f);
        modules[swapIndex].text.setPosition(modules[swapIndex].shape.getPosition().x + 10.f, modules[swapIndex].shape.getPosition().y + 10.f);
    }
    isDragging = false;
}
