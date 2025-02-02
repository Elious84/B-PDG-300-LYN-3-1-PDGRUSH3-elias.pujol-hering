/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Ncurses
*/

#include "Ncurses.hpp"
#include "../modules/Cpu.hpp"
#include "../modules/User.hpp"
#include "../modules/SysInfo.hpp"
#include "../modules/Cpu.hpp"
#include "../modules/Battery.hpp"
#include "../modules/Memory.hpp"
#include "../modules/Date.hpp"
#include "../IModule.hpp"
#include "../modules/Net.hpp"
#include <cstddef>
#include <ctime>
#include <string>
#include <vector>

Ncurses::Ncurses(): ADisplay()
{
}

Ncurses::~Ncurses()
{
}


void Ncurses::drawBox(const std::string &title, const std::vector<std::string> &words)
{
    int rows, cols;
    getmaxyx(stdscr, rows, cols);
    rows +=1;
    int boxWidth = cols - 4;
    if (boxWidth < static_cast<int>(title.length()) + 6) {
        boxWidth = static_cast<int>(title.length()) + 6;
    }

    std::string topBorder = "+--" + title + " "
                          + std::string(boxWidth - title.length() - 2, '-') + "+\n";
    printw("%s", topBorder.c_str());


    std::string emptyLine = "| " + std::string(boxWidth - 1, ' ') + " |\n";
    printw("%s", emptyLine.c_str());

    for (const auto &word : words) {
        std::string truncatedWord = word.substr(0, boxWidth);
        printw("| %-*s |\n", boxWidth - 1, truncatedWord.c_str());
    }

    printw("%s", emptyLine.c_str());

    std::string bottomBorder = "+" + std::string(boxWidth + 1, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
}

int Ncurses::stringToNumber(const std::string str)
{
    std::string ret;
    size_t j = 0;

    for (; j < str.length() && !isdigit(str.at(j)); j++);
    for (; j < str.length() && isdigit(str.at(j)); j++) {
        ret += str.at(j);
    }
    if (!ret.empty())
        return std::stoi(ret);
    else
        return 0;
}

void Ncurses::getRamBox(Memory ram)
{
    int ramTotal = this->stringToNumber(ram.getTotSize());
    int ramFree = this->stringToNumber(ram.getMemFree());
    int percentage;
    if (ramTotal != 0)
        percentage = ((ramTotal - ramFree) * 100) / ramTotal;
    else
        percentage = 0;

    size_t rows, cols;
    getmaxyx(stdscr, rows, cols);
    rows += 1;

    attron(COLOR_PAIR(1));
    std::string title = "RAM Info";
    attroff(COLOR_PAIR(1));
    getmaxyx(stdscr, rows, cols);
    rows +=1;
    int boxWidth = cols - 4;
    if (boxWidth < static_cast<int>(title.length()) + 6) {
        boxWidth = static_cast<int>(title.length()) + 6;
    }

    start_color();
    init_pair(1, COLOR_RED, COLOR_BLACK);
    printw("+--");
    attron(COLOR_PAIR(1));
    printw("%s", title.c_str());
    attroff(COLOR_PAIR(1));
    printw(" %s+\n", std::string(boxWidth - title.length() - 2, '-').c_str());


    std::string emptyLine = "| " + std::string(boxWidth - 1, ' ') + " |\n";
    printw("%s", emptyLine.c_str());


    char caracter = '|';


    printw("| [");
    for (size_t i = 0; i < cols - 15; i++){
        if (i == (cols - 15) * percentage / 100){
            printw("%d %%", percentage);
            caracter = '.';
        }
        if (i < (cols - 15) * 25 / 100){
            attron(COLOR_PAIR(1));
            printw("%c", caracter);
            attroff(COLOR_PAIR(1));
        } else if (i < (cols - 15) * 50 / 100) {
            attron(COLOR_PAIR(2));
            printw("%c", caracter);
            attroff(COLOR_PAIR(2));
        } else {
            attron(COLOR_PAIR(3));
            printw("%c", caracter);
            attroff(COLOR_PAIR(3));
        }
    }
    printw("]     |\n");
    printw("%s", emptyLine.c_str());
    printw("| RAM Usage: ");
    if (percentage < 25)
        attron(COLOR_PAIR(3));
    else if (percentage < 50)
        attron(COLOR_PAIR(2));
    else
        attron(COLOR_PAIR(3));
    printw("%d", ramTotal - ramFree);
    attroff(COLOR_PAIR(1));
    std::string emptyLine_2 = "" + std::string(boxWidth - 49, ' ') + " |\n";
    printw(" / %dKB, %dKB free.", ramTotal, ramFree);
    printw("%s", emptyLine_2.c_str());
    printw("%s", emptyLine.c_str());
    std::string bottomBorder = "+" + std::string(boxWidth + 1, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
}

void Ncurses::getBatteryBox(Battery battery)
{
    size_t batteryNb = this->stringToNumber(battery.getBattery());

    init_pair(1, COLOR_RED, COLOR_BLACK);
    init_pair(2, COLOR_YELLOW, COLOR_BLACK);
    init_pair(3, COLOR_GREEN, COLOR_BLACK);

    size_t rows, cols;
    getmaxyx(stdscr, rows, cols);
    rows += 1;

    attron(COLOR_PAIR(1));
    std::string title = "Battery Info";
    attroff(COLOR_PAIR(1));
    getmaxyx(stdscr, rows, cols);
    rows +=1;
    int boxWidth = cols - 4;
    if (boxWidth < static_cast<int>(title.length()) + 6) {
        boxWidth = static_cast<int>(title.length()) + 6;
    }

    start_color();
    init_pair(1, COLOR_RED, COLOR_BLACK);
    printw("+--");
    attron(COLOR_PAIR(1));
    printw("%s", title.c_str());
    attroff(COLOR_PAIR(1));
    printw(" %s+\n", std::string(boxWidth - title.length() - 2, '-').c_str());

    std::string emptyLine = "| " + std::string(boxWidth - 1, ' ') + " |\n";
    printw("%s", emptyLine.c_str());


    char caracter = '|';

    printw("| [");
    for (size_t i = 0; i < cols - 15; i++){
        if (i == (cols - 15) * batteryNb / 100){
            printw("%ld %%", batteryNb);
            caracter = '.';
        }
        if (i < (cols - 15) * 25 / 100){
            attron(COLOR_PAIR(1));
            printw("%c", caracter);
            attroff(COLOR_PAIR(1));
        } else if (i < (cols - 15) * 50 / 100) {
            attron(COLOR_PAIR(2));
            printw("%c", caracter);
            attroff(COLOR_PAIR(2));
        } else {
            attron(COLOR_PAIR(3));
            printw("%c", caracter);
            attroff(COLOR_PAIR(3));
        }
    }
    printw("]     |\n");
    printw("%s", emptyLine.c_str());
    std::string bottomBorder = "+" + std::string(boxWidth + 1, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
}


void Ncurses::getCpuBox(Cpu cpu)
{
    int totalHertz = 0;

    attron(COLOR_PAIR(1));
    std::string title = "CPU Info";
    attroff(COLOR_PAIR(1));

    size_t rows, cols;
    getmaxyx(stdscr, rows, cols);
    rows += 1;
    getmaxyx(stdscr, rows, cols);
    int boxWidth = cols - 4;
    if (boxWidth < static_cast<int>(title.length()) + 6) {
        boxWidth = static_cast<int>(title.length()) + 6;
    }

    start_color();
    init_pair(1, COLOR_RED, COLOR_BLACK);
    printw("+--");
    attron(COLOR_PAIR(1));
    printw("%s", title.c_str());
    attroff(COLOR_PAIR(1));
    printw(" %s+\n", std::string(boxWidth - title.length() - 2, '-').c_str());

    std::string emptyLine = "| " + std::string(boxWidth - 1, ' ') + " |\n";
    printw("%s", emptyLine.c_str());
    int result_3 = cpu.getModele().length();
    std::string emptyLine_2 = "" + std::string(boxWidth - result_3 - 12, ' ') + " |\n";
    printw("| CPU MODEL: %s%s", cpu.getModele().c_str(), emptyLine_2.c_str());
    printw("%s", emptyLine.c_str());
    for (std::size_t i = 0; i < cpu.getHeart()->size(); i++){
        int nb = this->stringToNumber(cpu.getHeart()->at(i)->_freq);
        int result = std::to_string(nb).length();
        std::string size_p = cpu.getHeart()->at(i)->_name.c_str();
        int result_2 = size_p.length();
        std::string emptyLine_3 = "" + std::string(boxWidth - 15 - result - result_2, ' ') + " |\n";
        printw("| Core %s : %d Hertz%s", cpu.getHeart()->at(i)->_name.c_str(), this->stringToNumber(cpu.getHeart()->at(i)->_freq), emptyLine_3.c_str());
        totalHertz += this->stringToNumber(cpu.getHeart()->at(i)->_freq);
    }
    int nb = cpu.getHeart()->size();
    int result = std::to_string(nb).length();
    int result_2 = std::to_string(totalHertz).length();
    printw("%s", emptyLine.c_str());
    std::string emptyLine_4 = "" + std::string(boxWidth - 24 - result - result_2, ' ') + " |\n";
    printw("| Total : %ld Core -> %d Hertz%s", cpu.getHeart()->size(), totalHertz, emptyLine_4.c_str());
    printw("%s", emptyLine.c_str());
    std::string bottomBorder = "+" + std::string(boxWidth + 1, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
}




void Ncurses::getNetworkBox(Net network)
{
    attron(COLOR_PAIR(1));
    std::string title = "Network Inf";
    attroff(COLOR_PAIR(1));

    size_t rows, cols;
    getmaxyx(stdscr, rows, cols);
    rows += 1;  // Vous pouvez supprimer cette ligne si elle n'est pas nécessaire
    int boxWidth = cols - 4;
    if (boxWidth < static_cast<int>(title.length()) + 6) {
        boxWidth = static_cast<int>(title.length()) + 6;
    }

    start_color();
    init_pair(1, COLOR_RED, COLOR_BLACK);

    printw("+--");
    attron(COLOR_PAIR(1));
    printw("%s", title.c_str());
    attroff(COLOR_PAIR(1));

    int result_3 = network.getIp().length();
    printw(" %s+\n", std::string(boxWidth - title.length() - 2, '-').c_str());

    std::string emptyLine_p = std::string(boxWidth - result_3 - 13, ' ') + " |\n";
    printw("| IP Address: %s%s", network.getIp().c_str(), emptyLine_p.c_str());

    // Vérifiez que le container network.getProto() a des éléments avant de les utiliser
    auto protoSize = network.getProto()->size();
    for (std::size_t i = 0; i < protoSize; i++) {
        auto proto = network.getProto()->at(i);
        if (proto == nullptr) continue;  // Sécurisez l'accès aux éléments

        int result_name = proto->_r_byte.length();
        int result_at_byte = proto->_r_byte.length();
        int result_at_err = proto->_r_err.length();
        int result_at_pack = proto->_r_packets.length();
        int result_at_drop = proto->_r_drop.length();

        // Assurez-vous que la taille calculée est toujours positive
        std::string emptyLine = std::string(std::max(result_name + 159, 0), ' ') + " |\n";
        std::string emptyLine_2 = std::string(std::max((result_at_byte - result_at_pack) + 128, 0), ' ') + " |\n";
        std::string emptyLine_2_t = std::string(std::max((result_at_byte - result_at_pack) + 127, 0), ' ') + " |\n";
        std::string emptyLine_3 = std::string(std::max((result_at_err - result_at_drop) + 123, 0), ' ') + " |\n";
        std::string emptyLine_3_e = std::string(std::max((result_at_err - result_at_drop) + 123 , 0), ' ') + " |\n";

        printw("|\t%s:%s", proto->_name.c_str(), emptyLine.c_str());
        printw("|\t\tReceive: %sb, %s packet(s),%s", proto->_r_byte.c_str(),
                proto->_r_packets.c_str(), emptyLine_2.c_str());
        printw("|\t\t\t%s error(s), %s drop(s).%s", proto->_r_err.c_str(),
                proto->_r_drop.c_str(), emptyLine_3.c_str());
        printw("|\t\tTransmit: %sb, %s packet(s),%s", proto->_t_byte.c_str(),
                proto->_t_packets.c_str(), emptyLine_2_t.c_str());
        printw("|\t\t\t%s error(s), %s drop(s).%s", proto->_t_err.c_str(),
                proto->_t_drop.c_str(), emptyLine_3_e.c_str());
    }

    std::string bottomBorder = "+" + std::string(boxWidth + 1, '-') + "+\n";
    printw("%s", bottomBorder.c_str());
}



size_t Ncurses::getBoxSize()
{
    User user;
    SysInfo sys;
    size_t size = 0;

    if (size < user.getUser().length())
        size = user.getUser().length();
    if (size < user.getHost().length())
        size = user.getHost().length();
    if (size < sys.getSys().length())
        size = sys.getSys().length();
    if (size < sys.getKer().length())
        size = sys.getKer().length();
    return size;
}

void Ncurses::setNcurses(std::vector<IModule *>mod)
{
    User *user;
    SysInfo *sys;
    Battery *bat;
    Cpu *cpu;
    Date *date;
    Memory *mem;
    Net *net;

    for (std::size_t i = 0; i < mod.size(); i++){
        if (dynamic_cast<User *>(mod.at(i)) != 0)
            user = (User *)(mod.at(i));
        if (dynamic_cast<SysInfo *>(mod.at(i)) != 0)
            sys = (SysInfo *)(mod.at(i));
        if (dynamic_cast<Battery *>(mod.at(i)) != 0)
            bat = (Battery *)(mod.at(i));
        if (dynamic_cast<Cpu *>(mod.at(i)) != 0)
            cpu = (Cpu *)(mod.at(i));
        if (dynamic_cast<Date *>(mod.at(i)) != 0)
           date = (Date *)mod.at(i);
        if (dynamic_cast<Memory *>(mod.at(i)) != 0)
            mem = (Memory *)(mod.at(i));
        if (dynamic_cast<Net *>(mod.at(i)) != 0)
            net = (Net *)(mod.at(i));
    }

    bool printBattery = true;
    bool printRam = true;
    bool printCpu = true;
    bool printNetwork = false;
    bool printUser = true;
    bool printTime = true;

    initscr();
    nodelay(stdscr, TRUE);
    timeout(1000);
    keypad(stdscr, TRUE);
    if (!has_colors()) {
        printw("Your terminal does not support colors.\n");
        getch();
        return;
    }
    start_color();
    while (true){
        clear();
        user->Update();
        sys->Update();
        bat->Update();
        cpu->Update();
        mem->Update();
        net->Update();
        date->Update();
        if (printBattery == true)
            this->getBatteryBox(*bat);
        if (printRam == true)
            this->getRamBox(*mem);
        if (printCpu == true)
            this->getCpuBox(*cpu);
        if (printNetwork == true)
            this->getNetworkBox(*net);
        if (printUser == true){
            std::vector<std::string> System = {"Username: " + user->getUser(), "Hostname: " + user->getHost(), "Op. sys.: " + sys->getSys(), "Kernel: " + sys->getKer()};
            drawBox("System Info", System);
        }
        if (printTime == true) {
            std::string p = date->getDate();
            std::string p2 = date->getTime();
            std::vector<std::string> te = {"Date: " + p, "Time:" + p2};
            drawBox("Time Info", te);
        }
        int ch = getch();
        switch (ch) {
            case '1':
                printBattery = !printBattery;
                break;
            case '2':
                printRam = !printRam;
                break;
            case '3':
                printCpu = !printCpu;
                break;
            case '4':
                printNetwork = !printNetwork;
                break;
            case '5':
                printUser = !printUser;
                break;
            case '6':
                printTime = !printTime;
            case '7':
                return;
            default:
                break;
        }
    }
    endwin();
}
