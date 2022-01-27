/*
** EPITECH PROJECT, 2022
** B-PDG-300-PAR-3-1-PDGD11-ashwin.sagodira [WSL: Ubuntu]
** File description:
** Toy
*/

#ifndef TOY_HPP_
#define TOY_HPP_

#include <iostream>
#include "Picture.hpp"

class Toy {
    public:
    enum ToyType {
            BASIC_TOY,
            ALIEN,
            BUZZ,
            WOODY,
        };

        Toy();
        Toy(ToyType type, std::string name, std::string pic);
        ~Toy();
        std::string getName() const;
        void setName(std::string name);
        bool setAscii(const std::string &ascii);
        std::string getAscii() const;
        ToyType getType() const;
        void setType(std::string type);
        Toy &operator=(const Toy &rhs);
    private:
        std::string _name;
        Picture _pic;
        ToyType _type;
};

std::ostream &operator<<(std::ostream &s, Toy &droid);

#endif