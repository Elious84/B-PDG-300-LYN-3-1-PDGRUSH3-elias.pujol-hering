/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Ncurses
*/

#pragma once
#include "../../Include.hpp"
#include <ncurses.h>
#include <vector>

class Ncurses {
public:
    Ncurses();
    ~Ncurses();
    void setNcurses();
    size_t getBoxSize();
    void printBox(int, std::string, int);
    void getCpuBox();
    void getBatteryBox();
    void drawBox(const std::string &,
    const std::vector<std::string> &);
    int getBatteryPercentage(const std::string str);
    void getRamBox();
    protected : private:
};
