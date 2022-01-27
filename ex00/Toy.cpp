/*
** EPITECH PROJECT, 2022
** B-PDG-300-PAR-3-1-PDGD11-ashwin.sagodira [WSL: Ubuntu]
** File description:
** Toy
*/

#include "Toy.hpp"

Toy::Toy()
{
    this->setName("toy");
    this->_type = BASIC_TOY;
    this->_pic = Picture();
}

Toy::Toy(ToyType type, std::string name, std::string pic)
{
    this->_type = type;
    this->_name = name;
    this->_pic = pic;
}

Toy::~Toy()
{
}

std::string Toy::getName() const
{
    return this->_name;
}

void Toy::setName(const std::string name)
{
    this->_name = name;
}

bool Toy::setAscii(std::string &ascii)
{
    if (!(this->_pic.getPictureFromFile(ascii)))
        return false;
    return true;
}
std::string Toy::getAscii() const
{
    return this->_pic.getData();
}
Toy::ToyType Toy::getType() const
{
    return _type;
}