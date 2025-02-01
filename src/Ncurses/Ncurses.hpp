/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Ncurses
*/

#pragma once
#include "../../Include.hpp"
#include <ncurses.h>

class Ncurses {
    public:
        Ncurses();
        ~Ncurses();
        void setNcurses();
        size_t getBoxSize();
        void printBox(int, std::string, int);
        void getCpuBox();
        void getBatteryBox();
    protected:
    private:
};
