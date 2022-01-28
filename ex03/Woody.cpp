/*
** EPITECH PROJECT, 2022
** ex02 [WSL: Ubuntu]
** File description:
** Woody
*/

#include "Woody.hpp"
#include "Toy.hpp"

Woody::Woody(std::string name, const std::string &ascii)
: Toy(WOODY, name, ascii)
{
    if (name == "")
        return;
    //this->setAscii(ascii);
    //this->setName(name);
    //this->setType("WOODY");
    //this->setAscii(ascii);
}

Woody::~Woody()
{
}

void Woody::speak(const std::string text)
{
    std::cout << "WOODY" << ": " << this->getName() << " " << '"' << text << '"' << std::endl;
}