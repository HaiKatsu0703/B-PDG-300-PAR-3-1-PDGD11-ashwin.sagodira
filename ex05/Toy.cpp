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
    this->_error = 0;
}
Toy::Toy(ToyType type, std::string name, std::string pic)
{
    this->_type = type;
    this->_name = name;
    this->_pic = pic;
    this->_error = 0;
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
    if (!(this->_pic.getPictureFromFile(ascii))) {
        this->_error = 1;
        return false;
    }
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

void Toy::speak(const std::string text)
{
    std::cout << this->_name << " " << '"' << text << '"' << std::endl;
}

bool Toy::speak_es(const std::string text)
{
    if (_type == BUZZ) {
        std::cout << "BUZZ" << ": " << this->getName() << " senorita " << '"' << text << '"' << std::endl;
        return true;
    }
    else {
        this->_error = 2;
        return false;
    }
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

int Toy::getError()
{
    return this->_error;
}

Toy::Error Toy::getLastError()
{
    Error *test = new Error();

    if (this->_error == 1)
        test->type = Error::PICTURE;
    if (this->_error == 2)
        test->type = Error::SPEAK;
    if (this->_error <= 0)
        test->type = Error::UNKNOWN;
    return *test;
}


std::string Toy::Error::what()
{
    if (this->type == PICTURE)
        return "bad new illustration";
    else if (this->type == SPEAK)
        return "wrong mode";
    return "";
}

std::string Toy::Error::where()
{
    if (this->type == PICTURE)
        return "setAscii";
    if (this->type == SPEAK)
        return "speak_es";
    return "";
}