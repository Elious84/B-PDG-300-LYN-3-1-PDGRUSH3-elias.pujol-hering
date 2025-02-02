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

#ifndef INCLUDED_NET_HPP
    #define INCLUDED_NET_HPP

#include "../AModule.hpp"

class Net : public AModule{
    public:
        class Proto{
            public:
                Proto(){};
                ~Proto(){};

                std::string _name;
                std::string _r_byte;
                std::string _r_packets;
                std::string _r_err;
                std::string _r_drop;
                std::string _t_byte;
                std::string _t_packets;
                std::string _t_err;
                std::string _t_drop;
        };
        Net();
        ~Net()
        {
            Proto *tmp;
            std::size_t z = list.size();
            for (std::size_t i = 0; z > i; i++){
                tmp = list.at(0);
                list.erase(list.begin());
                delete tmp;
            }
        };

        std::string getIp();
        void setIp(std::string ip);

        std::vector<Proto *> *getProto();

        void Update();

        bool getStats();

        static std::string get_nbr(std::string str);
    protected:
        std::vector<Proto *> list;
        std::string _ip;
};

#endif
