/* ------------------------------------------------------------------------------------ *
 *                                                                                      *
 * EPITECH PROJECT - Sun, Feb, 2025                                                     *
 * Title           - Untitled (Workspace)                                               *
 * Description     -                                                                    *
 *     AModule                                                                          *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ *
 *                                                                                      *
 *       ▄▀▀█▄▄▄▄  ▄▀▀▄▀▀▀▄  ▄▀▀█▀▄    ▄▀▀▀█▀▀▄  ▄▀▀█▄▄▄▄  ▄▀▄▄▄▄   ▄▀▀▄ ▄▄             *
 *      ▐  ▄▀   ▐ █   █   █ █   █  █  █    █  ▐ ▐  ▄▀   ▐ █ █    ▌ █  █   ▄▀            *
 *        █▄▄▄▄▄  ▐  █▀▀▀▀  ▐   █  ▐  ▐   █       █▄▄▄▄▄  ▐ █      ▐  █▄▄▄█             *
 *        █    ▌     █          █        █        █    ▌    █         █   █             *
 *       ▄▀▄▄▄▄    ▄▀        ▄▀▀▀▀▀▄   ▄▀        ▄▀▄▄▄▄    ▄▀▄▄▄▄▀   ▄▀  ▄▀             *
 *       █    ▐   █         █       █ █          █    ▐   █     ▐   █   █               *
 *       ▐        ▐         ▐       ▐ ▐          ▐        ▐         ▐   ▐               *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ */

#include "AModule.hpp"

void AModule::Update()
{
    for (std::size_t i = 0; i < mod.size(); i++){
        mod.at(i)->Update();
    }
}

void AModule::add(IModule *node)
{
    mod.push_back(node);
}

void AModule::swap(int ind1, int ind2)
{
    ind1 = ind2;
    ind2 = ind1;
}

void AModule::rem(IModule *node)
{
    IModule *tmp;
    std::size_t i = 0;
    std::size_t z = mod.size();

    if (!mod.empty()){
        for (; i < z; i++){
            tmp = mod.at(0);
            mod.erase(mod.begin());
            if (tmp == node){
                delete tmp;
            } else {
                mod.push_back(tmp);
            }
        }
    }
}

std::vector<IModule *> *AModule::getMod()
{
    return &mod;
}
