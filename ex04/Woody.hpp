/*
** EPITECH PROJECT, 2022
** ex02 [WSL: Ubuntu]
** File description:
** Woody
*/

#ifndef WOODY_HPP_
#define WOODY_HPP_

#include "Toy.hpp"

class Woody : public Toy
{
    public:
        Woody(std::string name, const std::string &ascii = "woody.txt");
        ~Woody();
        void speak(const std::string text) const;

    protected:
    private:
        Toy *_toy;
};

#endif