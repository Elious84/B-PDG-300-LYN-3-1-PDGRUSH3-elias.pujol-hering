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

SysInfo::SysInfo(): AModule()
{
    std::ifstream sysinfo("/etc/os-release");
    std::string line;
    struct utsname info;
    uname(&info);
    while (std::getline(sysinfo, line)) {
        if (line.find("PRETTY_NAME=") == 0){
            _sys_name = line.substr(12);
            break;
        }
    }
    _kernel_ver = info.release;
}

void SysInfo::Update()
{
    std::ifstream sysinfo("/etc/os-release");
    std::string line;
    struct utsname info;
    uname(&info);
    while (std::getline(sysinfo, line)) {
        if (line.find("PRETTY_NAME=") == 0){
            _sys_name = line.substr(12);
            break;
        }
    }
    _kernel_ver = info.release;
}

std::string SysInfo::getSys()
{
    return _sys_name;
}

std::string SysInfo::getKer()
{
    return _kernel_ver;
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