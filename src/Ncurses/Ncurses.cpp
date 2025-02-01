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
#include "../IModule.hpp"
#include <cstddef>

Ncurses::Ncurses()
{
}

Ncurses::~Ncurses()
{
}

#include <string>
#include <vector>

void Ncurses::drawBox(const std::string &title, const std::vector<std::string> &words)
{
    int rows, cols;
    getmaxyx(stdscr, rows, cols);
    rows +=1;
    int boxWidth = cols - 4;
    if (boxWidth < static_cast<int>(title.length()) + 6) {
        boxWidth = static_cast<int>(title.length()) + 6;
    }

    std::string topBorder = "+--" + title + " "
                          + std::string(boxWidth - title.length() - 2, '-') + "+\n";
    printw("%s", topBorder.c_str());


    std::string emptyLine = "| " + std::string(boxWidth - 1, ' ') + " |\n";
    printw("%s", emptyLine.c_str());

    for (const auto &word : words) {
        std::string truncatedWord = word.substr(0, boxWidth);
        printw("| %-*s |\n", boxWidth - 1, truncatedWord.c_str());
    }

    printw("%s", emptyLine.c_str());

    std::string bottomBorder = "+" + std::string(boxWidth + 1, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
}

int Ncurses::stringToNumber(const std::string str)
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
    int ramTotal = this->stringToNumber(ram.getTotSize());
    int ramFree = this->stringToNumber(ram.getMemFree());
    int percentage = ((ramTotal - ramFree) * 100) / ramTotal;

    size_t rows, cols;
    getmaxyx(stdscr, rows, cols);
    rows += 1;

    attron(COLOR_PAIR(1));
    std::string title = "RAM Info";
    attroff(COLOR_PAIR(1));
    getmaxyx(stdscr, rows, cols);
    rows +=1;
    int boxWidth = cols - 4;
    if (boxWidth < static_cast<int>(title.length()) + 6) {
        boxWidth = static_cast<int>(title.length()) + 6;
    }

    start_color();
    init_pair(1, COLOR_RED, COLOR_BLACK);
    printw("+--");
    attron(COLOR_PAIR(1));
    printw("%s", title.c_str());
    attroff(COLOR_PAIR(1));
    printw(" %s+\n", std::string(boxWidth - title.length() - 2, '-').c_str());


    std::string emptyLine = "| " + std::string(boxWidth - 1, ' ') + " |\n";
    printw("%s", emptyLine.c_str());


    char caracter = '|';


    printw("| [");
    for (size_t i = 0; i < cols - 15; i++){
        if (i == (cols - 15) * percentage / 100){
            printw("%d %%", percentage);
            caracter = '.';
        }
        if (i < (cols - 15) * 25 / 100){
            attron(COLOR_PAIR(1));
            printw("%c", caracter);
            attroff(COLOR_PAIR(1));
        } else if (i < (cols - 15) * 50 / 100) {
            attron(COLOR_PAIR(2));
            printw("%c", caracter);
            attroff(COLOR_PAIR(2));
        } else {
            attron(COLOR_PAIR(3));
            printw("%c", caracter);
            attroff(COLOR_PAIR(3));
        }
    }
    printw("]     |\n");
    printw("%s", emptyLine.c_str());
    printw("| RAM Usage: ");
    if (percentage < 25)
        attron(COLOR_PAIR(3));
    else if (percentage < 50)
        attron(COLOR_PAIR(2));
    else
        attron(COLOR_PAIR(3));
    printw("%d", ramTotal - ramFree);
    attroff(COLOR_PAIR(1));
    std::string emptyLine_2 = "" + std::string(boxWidth - 49, ' ') + " |\n";
    printw(" / %dKB, %dKB free.", ramTotal, ramFree);
    printw("%s", emptyLine_2.c_str());
    printw("%s", emptyLine.c_str());
    std::string bottomBorder = "+" + std::string(boxWidth + 1, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
}

void Ncurses::getBatteryBox()
{
    Battery battery;
    size_t batteryNb = this->stringToNumber(battery.getBattery());

    init_pair(1, COLOR_RED, COLOR_BLACK);
    init_pair(2, COLOR_YELLOW, COLOR_BLACK);
    init_pair(3, COLOR_GREEN, COLOR_BLACK);

    size_t rows, cols;
    getmaxyx(stdscr, rows, cols);
    rows += 1;

    attron(COLOR_PAIR(1));
    std::string title = "Battery Info";
    attroff(COLOR_PAIR(1));
    getmaxyx(stdscr, rows, cols);
    rows +=1;
    int boxWidth = cols - 4;
    if (boxWidth < static_cast<int>(title.length()) + 6) {
        boxWidth = static_cast<int>(title.length()) + 6;
    }

    start_color();
    init_pair(1, COLOR_RED, COLOR_BLACK);
    printw("+--");
    attron(COLOR_PAIR(1));
    printw("%s", title.c_str());
    attroff(COLOR_PAIR(1));
    printw(" %s+\n", std::string(boxWidth - title.length() - 2, '-').c_str());


    std::string emptyLine = "| " + std::string(boxWidth - 1, ' ') + " |\n";
    printw("%s", emptyLine.c_str());


    char caracter = '|';

    printw("| [");
    for (size_t i = 0; i < cols - 15; i++){
        if (i == (cols - 15) * batteryNb / 100){
            printw("%ld %%", batteryNb);
            caracter = '.';
        }
        if (i < (cols - 15) * 25 / 100){
            attron(COLOR_PAIR(1));
            printw("%c", caracter);
            attroff(COLOR_PAIR(1));
        } else if (i < (cols - 15) * 50 / 100) {
            attron(COLOR_PAIR(2));
            printw("%c", caracter);
            attroff(COLOR_PAIR(2));
        } else {
            attron(COLOR_PAIR(3));
            printw("%c", caracter);
            attroff(COLOR_PAIR(3));
        }
    }
    printw("]     |\n");
    printw("%s", emptyLine.c_str());
    std::string bottomBorder = "+" + std::string(boxWidth + 1, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
}

void Ncurses::getCpuBox()
{
    Cpu cpu;
    int totalHertz = 0;

    attron(COLOR_PAIR(1));
    printw("\nCPU Info\n");
    attroff(COLOR_PAIR(1));

    printw("CPU MODEL: %s\n\n", cpu.getModele().c_str());
    for (std::size_t i = 0; i < cpu.getHeart()->size(); i++){
        printw("Core %s : %d Hertz\n", cpu.getHeart()->at(i)->_name.c_str(), this->stringToNumber(cpu.getHeart()->at(i)->_freq));
        totalHertz += this->stringToNumber(cpu.getHeart()->at(i)->_freq);
    }
    printw("\nTotal : %ld Core -> %d Hertz\n", cpu.getHeart()->size(), totalHertz);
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
        this->getCpuBox();

        std::vector<std::string> System = {"Username: " + user.getUser(), "Hostname: " + user.getHost(), "Op. sys.: " + sys.getSys(), "Kernel: " + sys.getKer()};
        drawBox("System Info", System);
        printw("1 - Go to SFML\n");
        if (getch() == '1')
            break;;
        usleep(1000000);
    }
    endwin();
}
