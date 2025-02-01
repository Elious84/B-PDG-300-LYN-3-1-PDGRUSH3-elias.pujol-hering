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
    std::istringstream input_stream("");
    std::ostringstream output_stream;
    std::ostringstream output_stream2;
    std::time_t now = std::time(nullptr);
    std::tm *localTime = std::localtime(&now);
    input_stream >> std::get_time(localTime, "%d/%m/%Y");
    if (input_stream.fail()) {
        std::cerr << "Failed to parse the time" << std::endl;
    }
    output_stream << std::put_time(localTime, "%d/%m/%Y");
    _date = output_stream.str();
    input_stream >> std::get_time(localTime, "%H:%M:%S");
    if (input_stream.fail()) {
        std::cerr << "Failed to parse the time" << std::endl;
    }
    output_stream2 << std::put_time(localTime, "%H:%M:%S");
    _time = output_stream2.str();
}

std::string Date::getDate()
{
    return _date;
}

void Date::setDateUpt()
{
    std::istringstream input_stream("");
    std::ostringstream output_stream;
    std::time_t now = std::time(nullptr);
    std::tm *localTime = std::localtime(&now);
    input_stream >> std::get_time(localTime, "%d/%m/%Y");
    if (input_stream.fail()) {
        std::cerr << "Failed to parse the time" << std::endl;
    }
    output_stream << std::put_time(localTime, "%d/%m/%Y");
    _date = output_stream.str();
}

std::string Date::getTime()
{
    return _time;
}

void Date::setTimeUpt()
{
    std::istringstream input_stream("");
    std::ostringstream output_stream;
    std::time_t now = std::time(nullptr);
    std::tm *localTime = std::localtime(&now);
    input_stream >> std::get_time(localTime, "%H:%M:%S");
    if (input_stream.fail()) {
        std::cerr << "Failed to parse the time" << std::endl;
    }
    output_stream << std::put_time(localTime, "%H:%M:%S");
    _time = output_stream.str();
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
