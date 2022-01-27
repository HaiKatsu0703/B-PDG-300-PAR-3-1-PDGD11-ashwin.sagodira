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

void Toy::setName(std::string name)
{
    this->_name = name;
}

bool Toy::setAscii(std::string ascii)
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

Toy &Toy::operator=(const Toy &rhs)
{
    this->_name = rhs._name;
    this->_pic = rhs._pic;
    this->_type = rhs._type;
    return *this;
}

void Toy::speak(const std::string text) const
{
    std::cout << this->_name << " " << '"' << text << '"' << std::endl;
}

std::ostream &operator<<(std::ostream &s, const Toy &toy)
{
    s << toy.getName() << std::endl << toy.getAscii() << std::endl;
    return s;
}

Toy &Toy::operator<<(std::string string)
{
    this->_pic.data = string;
    return *this;
}