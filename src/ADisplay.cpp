/* ------------------------------------------------------------------------------------ *
 *                                                                                      *
 * EPITECH PROJECT - Mon, Feb, 2025                                                     *
 * Title           - Untitled (Workspace)                                               *
 * Description     -                                                                    *
 *     ADisplay                                                                         *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ *
 *                                                                                      *
 *         ░        ░       ░░        ░        ░        ░░      ░░  ░░░░  ░             *
 *         ▒  ▒▒▒▒▒▒▒  ▒▒▒▒  ▒▒▒▒  ▒▒▒▒▒▒▒  ▒▒▒▒  ▒▒▒▒▒▒▒  ▒▒▒▒  ▒  ▒▒▒▒  ▒             *
 *         ▓      ▓▓▓       ▓▓▓▓▓  ▓▓▓▓▓▓▓  ▓▓▓▓      ▓▓▓  ▓▓▓▓▓▓▓        ▓             *
 *         █  ███████  ██████████  ███████  ████  ███████  ████  █  ████  █             *
 *         █        █  ███████        ████  ████        ██      ██  ████  █             *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ */

#include "ADisplay.hpp"
#include "./Ncurses/Ncurses.hpp"
#include "./sfml/Sfml.hpp"

ADisplay::ADisplay()
{
    disp = nullptr;
}

void ADisplay::setDisp(Motor type)
{
    if (type == NCURSE){
        if (disp != nullptr)
            delete disp;
        disp = new Ncurses;
        _type = type;
    }
    if (type == SFML){
        if (disp != nullptr)
            delete disp;
        disp = new Sfml;
        _type = type;
    }
}

void ADisplay::Disp(std::vector<IModule *>mod)
{
    if (_type == NCURSE)
        disp->setNcurses(mod);
    if (_type == SFML)
        disp->run(mod);
}

void ADisplay::setNcurses(std::vector<IModule *>mod)
{
    std::size_t i = mod.size();
    i += 1;
    return;
}

void ADisplay::run(std::vector<IModule *>mod)
{
    std::size_t i = mod.size();
    i += 1;
    return;
}

