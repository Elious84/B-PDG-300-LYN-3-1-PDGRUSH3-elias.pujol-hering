/* ------------------------------------------------------------------------------------ *
 *                                                                                      *
 * EPITECH PROJECT - Sun, Feb, 2025                                                     *
 * Title           - Untitled (Workspace)                                               *
 * Description     -                                                                    *
 *     Net                                                                              *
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

#include "Net.hpp"

Net::Net()
{
    std::ifstream netinfo("/proc/net/dev");
    std::string line;
    std::size_t z = 0;
    while (std::getline(netinfo, line)) {
        if (line.find("wlo1") != std::string::npos){
            _r_byte.assign("");
            for (std::size_t i = line.find(":") + 2; i < line.length(); i++){
                if (line.at(i) == ' '){
                    z = i;
                    break;
                } else
                    _r_byte.append({line.at(i)});
            }
            _r_packets.assign("");
            for (std::size_t i = z + 1; i < line.length(); i++){
                if (line.at(i) == ' '){
                    break;
                } else
                    _r_packets.append({line.at(i)});
            }

            break;
        }
    }
}

std::string Net::getRByte()
{
    return _r_byte;
}

void Net::setRByte(std::string r_byte)
{
    _r_byte = r_byte;
}

std::string Net::getRPackets()
{
    return _r_packets;
}

void Net::setRPackets(std::string r_packets)
{
    _r_packets = r_packets;
}

bool Net::getStats()
{
    std::cout << "RETREIVE: " << _r_byte << " bytes " << _r_packets << " packets" << std::endl;
    return true;
}

void Net::Update()
{
    std::ifstream netinfo("/proc/net/dev");
    std::string line;
    std::size_t z = 0;
    while (std::getline(netinfo, line)) {
        if (line.find("wlo1") != std::string::npos){
            _r_byte.assign("");
            for (std::size_t i = line.find(":") + 2; i < line.length(); i++){
                if (line.at(i) == ' '){
                    z = i;
                    break;
                } else
                    _r_byte.append({line.at(i)});
            }
            _r_packets.assign("");
            for (std::size_t i = z + 1; i < line.length(); i++){
                if (line.at(i) == ' '){
                    break;
                } else
                    _r_packets.append({line.at(i)});
            }

            break;
        }
    }
}
