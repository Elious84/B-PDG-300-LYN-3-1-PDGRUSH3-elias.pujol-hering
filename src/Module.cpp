/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH3-elias.pujol-hering
** File description:
** Module
*/

#include "Module.hpp"

Module::Module()
{
    _file = "NONE";
}

Module::Module(std::string file)
{
    _file = file;
}

Module::~Module()
{
}

bool Module::getStats() {
    std::string _data;
    std::ifstream f(_file); // proc/meminfo gives RAM stats

    // check if file exists
    if (!f.is_open()){
      _data = "ERROR";
    }

    // set _data to file's content and closes file
    std::string content((std::istreambuf_iterator<char>(f)), std::istreambuf_iterator<char>());
    _data = content;
    f.close();

    // prints _data and returns
    std::cout << _data << std::endl;
    return true;
}