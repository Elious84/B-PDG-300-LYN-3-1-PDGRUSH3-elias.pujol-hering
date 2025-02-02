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

Net::Net(): AModule(), list()
{
    std::ifstream ipinfo("/etc/hosts");
    std::string line;
    _ip.assign("");
    while (std::getline(ipinfo, line)){
        if (line.find("localhost") != std::string::npos)
            for (std::size_t i = 0; i < line.length(); i++){
                if (line.at(i) == ' ' || line.at(i) == '\t' || line.at(i) == ':'){
                    break;
                }
                _ip.append({line.at(i)});
            }
    }

    std::ifstream netinfo("/proc/net/dev");
    std::string line2;
    std::string str;
    while (std::getline(netinfo, line)){
        if (line.find(":") != std::string::npos){
            Proto *tmp = new Proto;
            tmp->_name = line.substr(0, line.find(":"));
            tmp->_r_byte = Net::get_nbr(line.substr(line.find(":") + 1));
            tmp->_r_packets = Net::get_nbr(line.substr(line.find(tmp->_r_byte) + tmp->_r_byte.length()));
            tmp->_r_err = Net::get_nbr(line.substr(line.find(tmp->_r_packets) + tmp->_r_packets.length()));
            tmp->_r_drop = Net::get_nbr(line.substr(line.find(tmp->_r_err) + tmp->_r_err.length()));
            str = tmp->_r_err;
            for (int i = 0; i < 4; i++)
                str = Net::get_nbr(line.substr(line.find(str) + str.length()));
            tmp->_t_byte = Net::get_nbr(line.substr(line.find(str) + str.length()));
            tmp->_t_packets = Net::get_nbr(line.substr(line.find(tmp->_t_byte) + tmp->_t_byte.length()));
            tmp->_t_err = Net::get_nbr(line.substr(line.find(tmp->_t_packets) + tmp->_t_packets.length()));
            tmp->_t_drop = Net::get_nbr(line.substr(line.find(tmp->_t_err) + tmp->_t_err.length()));
            list.push_back(tmp);
        }
    }
}

std::string Net::get_nbr(std::string str)
{
    std::string ret;
    std::size_t j = 0;

    ret.assign("");
    for (; j < str.length() && ('0' >= str.at(j) || str.at(j) >= '9'); j++);
    for (;j < str.length() && '0' <= str.at(j) && str.at(j) <= '9'; j++){
        ret.append({str.at(j)});
    }
    if (ret.compare("") == 0)
        ret.assign("0");
    return ret;
}

std::vector<Net::Proto *> *Net::getProto()
{
    return &list;
}

std::string Net::getIp()
{
    return _ip;
}

void Net::setIp(std::string ip)
{
    _ip = ip;
}

bool Net::getStats()
{
    std::vector<Proto *> *tmp = getProto();

    for (std::size_t i = 0; i < tmp->size(); i++){
        std::cout << tmp->at(i)->_name << " " << tmp->at(i)->_r_byte << " " << tmp->at(i)->_r_packets << " " << tmp->at(i)->_r_err << " " << tmp->at(i)->_r_drop << " " << tmp->at(i)->_t_byte << " " << tmp->at(i)->_t_packets << " " << tmp->at(i)->_t_err << " " << tmp->at(i)->_t_drop << std::endl;
    }
    return true;
}

void Net::Update()
{
    Proto *tmplist;
    std::size_t z = list.size();
    for (std::size_t i = 0; z > i; i++){
        tmplist = list.at(0);
        list.erase(list.begin());
        delete tmplist;
    }
    std::ifstream ipinfo("/etc/hosts");
    std::string line;
    _ip.assign("");
    while (std::getline(ipinfo, line)){
        if (line.find("localhost") != std::string::npos)
            for (std::size_t i = 0; i < line.length(); i++){
                if (line.at(i) == ' ' || line.at(i) == '\t' || line.at(i) == ':'){
                    break;
                }
                _ip.append({line.at(i)});
            }
    }

    std::ifstream netinfo("/proc/net/dev");
    std::string line2;
    std::string str;
    while (std::getline(netinfo, line)){
        if (line.find(":") != std::string::npos){
            Proto *tmp = new Proto;
            tmp->_name = line.substr(0, line.find(":"));
            tmp->_r_byte = Net::get_nbr(line.substr(line.find(":") + 1));
            tmp->_r_packets = Net::get_nbr(line.substr(line.find(tmp->_r_byte) + 1));
            tmp->_r_err = Net::get_nbr(line.substr(line.find(tmp->_r_packets) + 1));
            tmp->_r_drop = Net::get_nbr(line.substr(line.find(tmp->_r_err) + 1));
            str = tmp->_r_err;
            for (int i = 0; i < 4; i++)
                str = Net::get_nbr(line.substr(line.find(str) + 1));
            tmp->_t_byte = Net::get_nbr(line.substr(line.find(str) + 1));
            tmp->_t_packets = Net::get_nbr(line.substr(line.find(tmp->_t_byte) + 1));
            tmp->_t_err = Net::get_nbr(line.substr(line.find(tmp->_t_packets) + 1));
            tmp->_t_drop = Net::get_nbr(line.substr(line.find(tmp->_t_err) + 1));
        }
    }
}
