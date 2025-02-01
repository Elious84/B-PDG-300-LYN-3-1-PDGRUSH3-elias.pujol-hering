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
#include <cstddef>

Ncurses::Ncurses()
{
}

Ncurses::~Ncurses()
{
}

#include <string>
#include <vector>

void Ncurses::drawBox(const std::string &title,
    const std::vector<std::string> &words)
{
    size_t maxWidth = title.length() + 4;

    for (size_t i = 0; i < words.size(); i++) {
        if (words[i].length() + 4 > maxWidth) {
            maxWidth = words[i].length() + 4;
        }
    }

    int boxWidth = std::max(static_cast<int>(maxWidth), static_cast<int>(title.length() + 6));

    std::string topBorder = "+--" + title
        + std::string(boxWidth - title.length() + 1, '-') + "+\n";
    printw("%s", topBorder.c_str());
    std::string line = "|   " + std::string(boxWidth , ' ') + "|\n";
    printw("%s", line.c_str());
    for (size_t i = 0; i < words.size(); ++i) {
        printw("|   %-*s    |\n", boxWidth - 4, words[i].c_str());
    }
    std::string bottomLine = "|   " + std::string(boxWidth , ' ') + "|\n";
    printw("%s", bottomLine.c_str());
    std::string bottomBorder = "+" + std::string(boxWidth + 3, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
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
    std::vector<std::string> System = {user.getUser().c_str(), user.getHost().c_str(), sys.getSys().c_str(), sys.getKer().c_str()};
    drawBox("System Info", System);
    refresh();
    getch();
    endwin();
}
