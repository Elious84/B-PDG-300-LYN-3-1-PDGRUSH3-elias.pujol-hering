/* ------------------------------------------------------------------------------------ *
 *                                                                                      *
 * EPITECH PROJECT - Mon, Feb, 2025                                                     *
 * Title           - Untitled (Workspace)                                               *
 * Description     -                                                                    *
 *     ADisplay                                                                         *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ *
 *                                                                                      *
 *             ███████╗██████╗ ██╗████████╗███████╗ ██████╗██╗  ██╗                     *
 *             ██╔════╝██╔══██╗██║╚══██╔══╝██╔════╝██╔════╝██║  ██║                     *
 *             █████╗  ██████╔╝██║   ██║   █████╗  ██║     ███████║                     *
 *             ██╔══╝  ██╔═══╝ ██║   ██║   ██╔══╝  ██║     ██╔══██║                     *
 *             ███████╗██║     ██║   ██║   ███████╗╚██████╗██║  ██║                     *
 *             ╚══════╝╚═╝     ╚═╝   ╚═╝   ╚══════╝ ╚═════╝╚═╝  ╚═╝                     *
 *                                                                                      *
 * ------------------------------------------------------------------------------------ */

#ifndef INCLUDED_ADISPLAY_HPP
    #define INCLUDED_ADISPLAY_HPP

#include "IDisplay.hpp"

class ADisplay: public IDisplay
{
    public:
        ADisplay();
        ~ADisplay() = default;

        virtual void setDisp(Motor type) override;
        virtual void Disp(std::vector<IModule *>mod) override;
        virtual void setNcurses(std::vector<IModule *>mod) override;
        virtual void run(std::vector<IModule *>mod) override;
    private:
        IDisplay *disp;
        Motor _type;
    protected:
};

#endif
