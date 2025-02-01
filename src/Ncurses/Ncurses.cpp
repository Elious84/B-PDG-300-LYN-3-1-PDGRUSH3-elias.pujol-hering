/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Ncurses
*/

#include "Ncurses.hpp"
#include "../modules/Cpu.hpp"

Ncurses::Ncurses()
{
}

Ncurses::~Ncurses()
{
}

void Ncurses::setNcurses()
{
    Cpu cpu;

    initscr();
    refresh();
    mvprintw(0, 1, "+-----------------------------------+");
    mvprintw(1, 1, "|       System Monitor (ncurses)    |");
    mvprintw(2, 1, "+-----------------------------------+\n");
    printw("%s\n", cpu.getFreq().c_str());
    printw("%s\n", cpu.getModele().c_str());
    refresh();
    getch();
    endwin();
}
