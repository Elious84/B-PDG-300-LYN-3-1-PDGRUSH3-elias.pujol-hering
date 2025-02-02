/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Ncurses
*/

#pragma once
#include <ncurses.h>
#include "../ADisplay.hpp"
#include "../modules/Cpu.hpp"
#include "../modules/User.hpp"
#include "../modules/SysInfo.hpp"
#include "../modules/Cpu.hpp"
#include "../modules/Battery.hpp"
#include "../modules/Memory.hpp"
#include "../modules/Date.hpp"
#include "../modules/Net.hpp"
#include <vector>

class Ncurses: public ADisplay {
public:
    Ncurses();
    ~Ncurses();

    void setNcurses(std::vector<IModule *>mod) override;
    size_t getBoxSize();
    void getCpuBox(Cpu cpu);
    void getBatteryBox(Battery battery);
    void drawBox(const std::string &,
    const std::vector<std::string> &);
    int stringToNumber(const std::string str);
    void getRamBox(Memory ram);
    void getNetworkBox(Net network);
};
