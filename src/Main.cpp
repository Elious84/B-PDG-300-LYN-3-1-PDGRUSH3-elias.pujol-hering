/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Main
*/
#include "../Include.hpp"
#include "./modules/Cpu.hpp"
#include "./modules/Memory.hpp"
#include "./modules/Date.hpp"
#include "./modules/SysInfo.hpp"
#include "./modules/User.hpp"
#include "./modules/Net.hpp"
#include "./Ncurses/Ncurses.hpp"

int main()
{
    std::string str;
    Cpu cpu;
    Memory mem;
    Date date;
    SysInfo sys;
    User usr;
    Ncurses ncurse;
    Net net;

    std::cout << "Choose a display option :" << std::endl << "1 - nCurses" << std::endl << "2 - SFML" << std::endl;
    std::getline(std::cin, str);
    if (str == "1") {
        // open ncurses
        ncurse.setNcurses();
        std::cout << "SHOULD OPEN NCURSES" << std::endl;
    }
    if (str == "2") {
        std::cout << "SHOULD OPEN SFML" << std::endl;
    }
    if (str == "cpu") {
        cpu.getStats();
    }
    if (str == "date") {
        date.getStats();
    }
    if (str == "mem") {
        mem.getStats();
    }
    if (str == "sys") {
        sys.getStats();
    }
    if (str == "usr") {
        usr.getStats();
    }
    if (str == "net") {
        net.getStats();
    }
}