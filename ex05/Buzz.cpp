/*
** EPITECH PROJECT, 2022
** ex02 [WSL: Ubuntu]
** File description:
** Buzz
*/

#include "Buzz.hpp"
#include "Toy.hpp"

Buzz::Buzz(std::string name, const std::string &ascii)
: Toy(Toy(BUZZ, name, ascii))
{
    if (name == "")
        return;
}

Buzz::~Buzz()
{
}

void Buzz::speak(const std::string text)
{
    std::cout << "BUZZ" << ": " << this->getName() << '"' << text << '"' << std::endl;
}