/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Main
*/

#include "../Include.hpp"
#include "./modules/Cpu.hpp"
#include "./modules/Memory.hpp"


int main()
{
    std::string str;
    Cpu cpu;
    Memory mem;

    std::cout << "Choose a display option :" << std::endl << "1 - nCurses" << std::endl << "2 - SFML" << std::endl;

    std::getline(std::cin, str);

    if (str == "1") {
        // open ncurses
        std::cout << "SHOULD OPEN NCURSES" << std::endl;
    }
    if (str == "2") {
        // open SFML
        std::cout << "SHOULD OPEN SFML" << std::endl;
    }
}
