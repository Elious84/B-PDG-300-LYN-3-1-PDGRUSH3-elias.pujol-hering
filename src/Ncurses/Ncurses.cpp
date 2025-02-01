/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Ncurses
*/

#include "Ncurses.hpp"
#include "../modules/Cpu.hpp"
#include "../modules/User.hpp"
#include "../modules/SysInfo.hpp"
#include "../modules/Cpu.hpp"

Ncurses::Ncurses()
{
}

Ncurses::~Ncurses()
{
}

void Ncurses::getBatteryBox()
{
    int fakebattery = 83;

    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    init_pair(1, COLOR_RED, COLOR_BLACK);
    attron(COLOR_PAIR(1));
    printw("Battery Info");
    attroff(COLOR_PAIR(1));
    printw("[");
    for (int i = 0; i < 100; i++){
        if (i == fakebattery){
            printw("%d %%", fakebattery);
            i += 3;
        }
        printw(".");
    }
    printw("]\n");
}

void Ncurses::getCpuBox()
{
    Cpu cpu;

    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    printw("\n");
    // printw("CPU FREQ: %s\n", cpu.getFreq().c_str());
    // printw("CPU MODEL: %s\n", cpu.getModele().c_str());
}

size_t Ncurses::getBoxSize()
{
    User user;
    SysInfo sys;
    size_t size = 0;

    if (size < user.getUser().length())
        size = user.getUser().length();
    if (size < user.getHost().length())
        size = user.getHost().length();
    if (size < sys.getSys().length())
        size = sys.getSys().length();
    if (size < sys.getKer().length())
        size = sys.getKer().length();
    return size;
}

void Ncurses::setNcurses()
{
    User user;
    SysInfo sys;
    size_t boxSize = this->getBoxSize();

    initscr();
    if (!has_colors()) {
        printw("Your terminal does not support colors.\n");
        getch();
        return;
    }
    this->getBatteryBox();
    start_color();
    init_pair(1, COLOR_YELLOW, COLOR_GREEN);
    attron(COLOR_PAIR(1));
    // refresh();
    mvprintw(0, 1, "+----System Info");
    for (size_t i = 0; i < boxSize; i++){
        printw("-");
    }
    printw("+\n");
    printw("|");
    for (size_t i = 0; i < boxSize + 16; i++){
        printw(" ");
    }
    printw(" |");
    // mvprintw(1, 1, "|                                   |");
    //printw("%s\n", cpu.getFreq().c_str());
    mvprintw(2, 1, "| Username: %s                  ", user.getUser().c_str());
    mvprintw(2, 35, "|");
    mvprintw(3, 1, "| Hostname: %s                   |", user.getHost().c_str());
    mvprintw(4, 1, "| Op. sys: %s                  |", sys.getSys().c_str());
    mvprintw(5, 1, "| Kernel: %s              |", sys.getKer().c_str());
    mvprintw(40, 1, "+-----------------------------------+");
    refresh();
    getch();
    endwin();
}
