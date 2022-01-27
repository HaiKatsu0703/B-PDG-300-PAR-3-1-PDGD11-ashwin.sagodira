/*
** EPITECH PROJECT, 2022
** B-PDG-300-PAR-3-1-PDGD11-ashwin.sagodira [WSL: Ubuntu]
** File description:
** Picture
*/

#include <filesystem>
#include <fstream>
#include <sstream>
#include "Picture.hpp"

Picture::Picture()
{
}

Picture::~Picture()
{
}


bool Picture::getPictureFromFile (const std::string &file)
{
    std::ifstream test_file(file);
    if (!test_file) {
        this->data = "ERROR";
        return false;
    }
    std::stringstream string;
    string << test_file.rdbuf();
    if (test_file.is_open()) {
        if (test_file)
            this->data = string.str();
    }
    return true;
}

Picture::Picture (const std::string &file)
{
    this->getPictureFromFile(file);
}

std::string Picture::getData() const
{
    return this->data;
}

Picture &Picture::operator=(const Picture &rhs)
{
    this->data = rhs.data;
    return *this;
}