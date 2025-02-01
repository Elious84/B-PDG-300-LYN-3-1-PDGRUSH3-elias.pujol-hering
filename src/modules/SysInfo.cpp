/* ------------------------------------------------------------------------------------ *
 *                                                                                      *
 * EPITECH PROJECT - Sun, Feb, 2025                                                     *
 * Title           - Untitled (Workspace)                                               *
 * Description     -                                                                    *
 *     SysInfo                                                                          *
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

#include "SysInfo.hpp"

SysInfo::SysInfo()
{
    struct utsname info;
    uname(&info);

    _sys_name = info.sysname;
    _kernel_ver = info.release;
}

std::string SysInfo::getSys()
{
    return _sys_name;
}

void SysInfo::setSysUpt()
{
    struct utsname info;
    uname(&info);

    _sys_name = info.sysname;
}

std::string SysInfo::getKer()
{
    return _kernel_ver;
}

void SysInfo::setKerUpt()
{
    struct utsname info;
    uname(&info);

    _kernel_ver = info.release;
}

void SysInfo::setSys(std::string sys)
{
    _sys_name = sys;
}

void SysInfo::setKer(std::string ker)
{
    _kernel_ver = ker;
}

bool SysInfo::getStats()
{
    std::cout << "SYS_NAME: " << getSys() << "\nKERNEL_VERSION: " << getKer() << std::endl;
    return true;
}