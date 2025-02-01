/* ------------------------------------------------------------------------------------ *
 *                                                                                      *
 * EPITECH PROJECT - Sun, Feb, 2025                                                     *
 * Title           - Untitled (Workspace)                                               *
 * Description     -                                                                    *
 *     Date                                                                             *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ *
 *                                                                                      *
 *       _|_|_|_|  _|_|_|    _|_|_|  _|_|_|_|_|  _|_|_|_|    _|_|_|  _|    _|           *
 *       _|        _|    _|    _|        _|      _|        _|        _|    _|           *
 *       _|_|_|    _|_|_|      _|        _|      _|_|_|    _|        _|_|_|_|           *
 *       _|        _|          _|        _|      _|        _|        _|    _|           *
 *       _|_|_|_|  _|        _|_|_|      _|      _|_|_|_|    _|_|_|  _|    _|           *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ */

#include "Date.hpp"

Date::Date()
{
    //std::time_t now = std::time(nullptr);
    //std::tm *localTime = std::localtime(&now);

    _date = "";//(char *)&std::get_time(localTime, "%d/%m/%Y");
    _time = "";//(char *)&std::get_time(localTime, "%H:%M:%S");
}

std::string Date::getDate()
{
    return _date;
}

void Date::setDateUpt()
{
    //std::time_t now = std::time(nullptr);
    //std::tm *localTime = std::localtime(&now);

    _date = "";//(char *)&std::get_time(localTime, "%d/%m/%Y");
}

std::string Date::getTime()
{
    return _time;
}

void Date::setTimeUpt()
{
    //std::time_t now = std::time(nullptr);
    //std::tm *localTime = std::localtime(&now);

    _time = "";//(char *)&std::get_time(localTime, "%H:%M:%S");
}

void Date::setDate(std::string date)
{
    _date = date;
}

void Date::setTime(std::string time)
{
    _time = time;
}

bool Date::getStats()
{
    std::cout << "DATE: " << getDate() << "\nTIME: " << getTime() << std::endl;
    return true;
}
