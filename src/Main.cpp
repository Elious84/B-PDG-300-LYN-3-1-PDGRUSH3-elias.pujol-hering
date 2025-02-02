/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Main
*/

#include "./modules/Battery.hpp"
#include "./modules/Cpu.hpp"
#include "./modules/Date.hpp"
#include "./modules/Memory.hpp"
#include "./modules/Net.hpp"
#include "./modules/SysInfo.hpp"
#include "./modules/User.hpp"
#include "./sfml/Sfml.hpp"
#include "./ADisplay.hpp"

int main()
{
    AModule *module = new AModule;
    ADisplay *disp = new ADisplay;

    module->add(new Battery);
    module->add(new Cpu);
    module->add(new Date);
    module->add(new Memory);
    module->add(new Net);
    module->add(new SysInfo);
    module->add(new User);
    std::string str;

    while (true){
        std::cout << "Choose a display option :" << std::endl << "1 - nCurses" << std::endl << "2 - SFML" << std::endl << "-> \0";
        std::getline(std::cin, str);
        if (str == "1"){
            std::cout << "OPENING NCURSES :" << std::endl;
            disp->setDisp(IDisplay::Motor::NCURSE);
        }
        if (str == "2"){
            // open sfml
            Sfml sfml;
            std::cout << "OPENING SFML :" << std::endl;
            sfml.run();
        }
        if (str == "exit"){
            break;
        }
        disp->Disp(*module->getMod());
    }
    //if (str == "cpu") {
    //    cpu.getStats();
    //}
    //if (str == "date") {
    //    date.getStats();
    //}
    //if (str == "mem") {
    //    mem.getStats();
    //}
    //if (str == "sys") {
    //    sys.getStats();
    //}
    //if (str == "usr") {
    //    usr.getStats();
    //}
    //if (str == "net") {
    //    net.getStats();
    //}
}