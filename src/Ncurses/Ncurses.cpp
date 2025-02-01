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
#include "../modules/Battery.hpp"
#include "../modules/Memory.hpp"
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
    int rows, cols;
    getmaxyx(stdscr, rows, cols);
    size_t maxWidth = title.length() + 4;
    rows +=1;
    for (size_t i = 0; i < words.size(); i++) {
        if (words[i].length() + 4 > maxWidth) {
            maxWidth = words[i].length() + 4;
        }
    }

    int boxWidth = std::max(static_cast<int>(maxWidth), static_cast<int>(title.length() + 6));

    std::string topBorder = "+--" + title
        + std::string(boxWidth - title.length() + cols - 39, '-') + "+\n";
    printw("%s", topBorder.c_str());
    std::string line = "|   " + std::string(boxWidth + cols - 40 , ' ') + "|\n";
    printw("%s", line.c_str());
    for (size_t i = 0; i < words.size(); ++i) {
        printw("|   %-*s    |\n", boxWidth + cols - 44, words[i].c_str());
    }
    std::string bottomLine = "|   " + std::string(boxWidth + cols - 40 , ' ') + "|\n";
    printw("%s", bottomLine.c_str());
    std::string bottomBorder = "+" + std::string(boxWidth + cols - 37, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
}

int Ncurses::getBatteryPercentage(const std::string str)
{
    std::string ret;
    size_t j = 0;

    for (; j < str.length() && !isdigit(str.at(j)); j++);
    for (; j < str.length() && isdigit(str.at(j)); j++) {
        ret += str.at(j);
    }
    return std::stoi(ret);
}

void Ncurses::getRamBox()
{
    Memory ram;

    printw("%s\n", ram.getMemFree().c_str());
    printw("%s\n", ram.getTotSize().c_str());
}

void Ncurses::getBatteryBox()
{
    Battery battery;
    size_t batteryNb = this->getBatteryPercentage(battery.getBattery());
    battery.Update();

    init_pair(1, COLOR_RED, COLOR_BLACK);
    init_pair(2, COLOR_YELLOW, COLOR_BLACK);
    init_pair(3, COLOR_GREEN, COLOR_BLACK);

    size_t rows, cols;
    getmaxyx(stdscr, rows, cols); // Get the number of rows and column  
    // Now you can use rows and cols to get the terminal size
    printw("Terminal size: %ld rows, %ld cols\n", rows, cols);

    attron(COLOR_PAIR(1));
    printw("Battery Info\n");
    attroff(COLOR_PAIR(1));

    printw("[");
    for (size_t i = 0; i < cols - 6; i++){
        if (i == (cols - 6) * batteryNb / 100){
            printw("%ld %%", batteryNb);
        }
        if (i < (cols - 6) * 25 / 100){
            attron(COLOR_PAIR(1));
            printw(".");
            attroff(COLOR_PAIR(1));
        } else if (i < (cols - 6) * 50 / 100) {
            attron(COLOR_PAIR(2));
            printw(".");
            attroff(COLOR_PAIR(2));
        } else {
            attron(COLOR_PAIR(3));
            printw(".");
            attroff(COLOR_PAIR(3));
        }
    }
    printw("]\n");
}

void Ncurses::getCpuBox()
{
    Cpu cpu;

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
    nodelay(stdscr, TRUE);
    if (!has_colors()) {
        printw("Your terminal does not support colors.\n");
        getch();
        return;
    }
    start_color();
    while (true){
        clear();

        this->getBatteryBox();
        this->getRamBox();
        refresh();
        std::vector<std::string> System = {"Username: " + user.getUser(), "Hostname: " + user.getHost(), "Op. sys.: " + sys.getSys(), "Kernel: " + sys.getKer()};
        drawBox("System Info", System);
        printw("1 - Go to SFML\n");
        refresh();
        if (getch() == '1')
            break;;
        usleep(100000);
    }
    endwin();
}
