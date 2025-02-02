/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Sfml
*/

#include "Sfml.hpp"

int stringToNumber(const std::string str)
{
    std::string ret;
    size_t j = 0;

    ret.assign("");
    for (; j < str.length() && !isdigit(str.at(j)); j++);
    for (; j < str.length() && isdigit(str.at(j)); j++) {
        ret.append({str.at(j)});
    }
    if (!ret.empty())
        return std::stoi(ret);
    else
        return 0;
}

void Sfml::drawRam(Memory *ram)
{
    int ramTotal = stringToNumber(ram->getTotSize());
    int ramFree = stringToNumber(ram->getMemFree());
    int percentage = ((ramTotal - ramFree) * 100) / ramTotal;

    sf::RectangleShape backRam;
    backRam.setSize(sf::Vector2f(380, 50));
    backRam.setPosition(modules[1].shape.getPosition().x + 10, modules[1].shape.getPosition().y + 60);
    backRam.setFillColor(sf::Color::White);
    window.draw(backRam);

    sf::RectangleShape frontRam;
    frontRam.setSize(sf::Vector2f((380 / 100 * percentage), 50));
    frontRam.setPosition(modules[1].shape.getPosition().x + 10, modules[1].shape.getPosition().y + 60);
    frontRam.setFillColor(sf::Color::Green);
    window.draw(frontRam);

    sf::Text textRam;
    textRam.setFillColor(sf::Color::Black);
    textRam.setFont(font);
    textRam.setCharacterSize(16);
    textRam.setPosition(modules[1].shape.getPosition().x + 180, modules[1].shape.getPosition().y + 75);
    textRam.setString(std::to_string(percentage) + "%");
    window.draw(textRam);
}

void Sfml::drawBattery(Battery battery)
{
    size_t batteryNb = stringToNumber(battery.getBattery());
    printf("%ld\n", batteryNb);

    sf::RectangleShape back;
    back.setSize(sf::Vector2f(380, 50));
    back.setPosition(modules[0].shape.getPosition().x + 10, modules[0].shape.getPosition().y + 60);
    back.setFillColor(sf::Color::White);
    window.draw(back);

    sf::RectangleShape front;
    front.setSize(sf::Vector2f((380 / 100 * batteryNb), 50));
    front.setPosition(modules[0].shape.getPosition().x + 10, modules[0].shape.getPosition().y + 60);
    front.setFillColor(sf::Color::Green);
    window.draw(front);

    sf::Text text;
    text.setFillColor(sf::Color::Black);
    text.setFont(font);
    text.setCharacterSize(13);
    text.setPosition(modules[0].shape.getPosition().x + 180, modules[0].shape.getPosition().y + 75);
    text.setString(std::to_string(batteryNb) + "%");
    window.draw(text);
}

////////////////////// MODULE //////////////////////

Module::Module(float width, float height, float posY, int moduleId, const std::string& moduleLabel, sf::Color color, const sf::Font& font): label(moduleLabel), id(moduleId), originalPosition(0, posY) {
    shape.setSize(sf::Vector2f(width, height));
    shape.setPosition(0, posY);
    shape.setFillColor(color);
    text.setFont(font);
    text.setString(label);
    text.setCharacterSize(13);
    text.setFillColor(sf::Color::Black);
    text.setPosition(shape.getPosition().x + 10.f, shape.getPosition().y + 10.f);
}

void Module::updateTextPosition()
{
    text.setPosition(shape.getPosition().x + 10.f, shape.getPosition().y + 8.f);
}

/////////////////////// SFML ///////////////////////

Sfml::Sfml(): window(sf::VideoMode(400, 900), "MyGKrellm"){
    if (!font.loadFromFile("JetBrainsNF.ttf")) {
        throw std::runtime_error("Failed to load font");
    }
    createModules();
}

void Sfml::createModules() {
    float moduleHeight = 150.f;
    modules.emplace_back(window.getSize().x, moduleHeight, 0 * (moduleHeight + 30), 0, "Battery Info" , colors[0 % colors.size()],font);
    modules.emplace_back(window.getSize().x, moduleHeight, 1 * (moduleHeight + 30), 1, "RAM Info" , colors[1 % colors.size()],font);
    modules.emplace_back(window.getSize().x, moduleHeight, 2 * (moduleHeight + 30), 2, "CPU Info" , colors[2 % colors.size()],font);
    modules.emplace_back(window.getSize().x, moduleHeight, 3 * (moduleHeight + 30), 3, "Network Info" , colors[3 % colors.size()],font);
    modules.emplace_back(window.getSize().x, moduleHeight, 4 * (moduleHeight + 30), 4, "System Info" , colors[4 % colors.size()],font);
}

void Sfml::run(std::vector<IModule *>mod) {
    User *user;
    SysInfo *sys;
    Battery *bat;
    Cpu *cpu;
    //Date *date;
    Memory *mem;
    Net *net;

    for (std::size_t i = 0; i < mod.size(); i++){
        if (dynamic_cast<User *>(mod.at(i)) != 0)
            user = (User *)(mod.at(i));
        if (dynamic_cast<SysInfo *>(mod.at(i)) != 0)
            sys = (SysInfo *)(mod.at(i));
        if (dynamic_cast<Battery *>(mod.at(i)) != 0)
            bat = (Battery *)(mod.at(i));
        if (dynamic_cast<Cpu *>(mod.at(i)) != 0)
            cpu = (Cpu *)(mod.at(i));
        //if (dynamic_cast<Date *>(mod.at(i)) != 0)
        //    date = (Date *)mod.at(i);
        if (dynamic_cast<Memory *>(mod.at(i)) != 0)
            mem = (Memory *)(mod.at(i));
        if (dynamic_cast<Net *>(mod.at(i)) != 0)
            net = (Net *)(mod.at(i));
    }
    while (window.isOpen()) {
        handleEvents();
        window.clear();
        for (const auto& module : modules) {
            window.draw(module.shape);
            window.draw(module.text);
            updateSystemeInfoModule(*user, *sys);
            updateCpuModule(*cpu);
            drawRam(mem);
            drawBattery(*bat);
            getNetworkBox(*net);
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

void Sfml::updateCpuModule(Cpu cpu) {
    if (modules.size() <= 2) return; // Vérifie que le module CPU existe

    int totalHertz = 0;
    for (const auto& heart : *cpu.getHeart()) {
        totalHertz += std::stoi(heart->_freq);
    }
    int nb = cpu.getHeart()->size();

    std::string output1 = "CPU INFO:\n\n";
    std::string output = "CPU MODEL: " + cpu.getModele() + "\n";
    output1 += output + "Total: " + std::to_string(nb) + " Core -> " + std::to_string(totalHertz) + " Hertz\n";

    modules[2].text.setString(output1);
    modules[2].text.setCharacterSize(13); // Réduction de la taille du texte
    modules[2].updateTextPosition();
}

void Sfml::updateSystemeInfoModule(User user, SysInfo sys) {
    if (modules.size() <= 4) return; // Vérifie que le module "System Info" existe

    std::string output1 = "System Info:\n";
    output1 += "Username: " + user.getUser() + "\n";
    output1 += "Hostname: " + user.getHost() + "\n";
    output1 += "Op. sys.: " + sys.getSys() + "\n";
    output1 += "Kernel: " + sys.getKer() + "\n";

    modules[4].text.setString(output1);
    modules[4].text.setCharacterSize(13); // Réduction de la taille du texte
    modules[4].updateTextPosition();
}

void Sfml::getNetworkBox(Net network) {
    std::string title = "Network Info:\n\n";

    std::string output = title;
    output += "IP Address: " + network.getIp() + "\n";

    for (std::size_t i = 0; i < 2; i++) {
        output += " " + network.getProto()->at(i)->_name + ":\n";
        output += "   Receive: " + network.getProto()->at(i)->_r_byte + "b, "
                  + network.getProto()->at(i)->_r_packets + " packet(s), "
                  + network.getProto()->at(i)->_r_err + " error(s), "
                  + network.getProto()->at(i)->_r_drop + " drop(s).\n";
        output += "   Transmit: " + network.getProto()->at(i)->_t_byte + "b, "
                  + network.getProto()->at(i)->_t_packets + " packet(s), "
                  + network.getProto()->at(i)->_t_err + " error(s), "
                  + network.getProto()->at(i)->_t_drop + " drop(s).\n";
    }

    modules[5].text.setString(output);
    modules[5].text.setCharacterSize(13);
    modules[5].updateTextPosition();
}
