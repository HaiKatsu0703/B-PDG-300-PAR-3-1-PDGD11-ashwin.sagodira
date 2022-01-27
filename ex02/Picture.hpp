/*
** EPITECH PROJECT, 2022
** B-PDG-300-PAR-3-1-PDGD11-ashwin.sagodira [WSL: Ubuntu]
** File description:
** Picture
*/

#ifndef PICTURE_HPP_
#define PICTURE_HPP_

#include <iostream>

class Picture {
    public:
        Picture();
        ~Picture();
        bool getPictureFromFile (const std::string &file);
        std::string getData() const;
        Picture (const std::string &file);
        Picture &operator=(const Picture &rhs);
    private:
        std::string data;
};

#endif