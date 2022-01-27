/*
** EPITECH PROJECT, 2022
** ex02 [WSL: Ubuntu]
** File description:
** Buzz
*/

#ifndef BUZZ_HPP_
#define BUZZ_HPP_

#include "Toy.hpp"

class Buzz : public Toy
{
    public:
        Buzz(std::string name, const std::string &ascii = "buzz.txt");
        ~Buzz();
        void speak(const std::string text) const;
    protected:
    private:
    Toy *_toy;
};

#endif