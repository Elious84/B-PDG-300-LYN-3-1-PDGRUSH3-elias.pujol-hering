/* ------------------------------------------------------------------------------------ *
 *                                                                                      *
 * EPITECH PROJECT - Sun, Feb, 2025                                                     *
 * Title           - Untitled (Workspace)                                               *
 * Description     -                                                                    *
 *     User                                                                             *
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

#include "User.hpp"

User::User(): _username(getenv("USER"))
{
    char hostname[256];
    gethostname(hostname, sizeof(hostname));

    _hostname.assign(hostname);
}

std::string User::getUser()
{
    return _username;
}

void User::setUserUpt()
{
    _username.assign(getenv("USER"));
}

std::string User::getHost()
{
    return _hostname;
}

void User::setHostUpt()
{
    char hostname[256];
    gethostname(hostname, sizeof(hostname));

    _hostname.assign(hostname);
}

void User::setUser(std::string user)
{
    _username = user;
}

void User::setHost(std::string host)
{
    _hostname = host;
}

bool User::getStats()
{
    std::cout << "USER: " << getUser() << "\nHOSTNAME: " << getHost() << std::endl;
    return true;
}
