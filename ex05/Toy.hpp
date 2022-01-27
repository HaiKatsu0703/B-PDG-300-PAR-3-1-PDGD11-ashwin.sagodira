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
        class Error {
            public:
            enum ERRORTYPE {
                UNKNOWN,
                PICTURE,
                SPEAK,
            };
                Error() : type(UNKNOWN) {};
                ~Error() {};
                std::string what();
                std::string where();
                ERRORTYPE type;
        };
        Toy();
        Toy(ToyType type, std::string name, std::string pic);
        ~Toy();
        std::string getName() const;
        ToyType getType() const;
        std::string getAscii() const;
        void setName(const std::string name);
        bool setAscii(std::string ascii);
        virtual void speak(const std::string text);
        virtual bool speak_es(const std::string text);
        int getError();
        Error getLastError();
        Toy &operator=(const Toy &rhs);
        Toy &operator<<(std::string string);
    private:
        std::string _name;
        int _error;
        Picture _pic;
        ToyType _type;
        Error error_;
};

std::ostream &operator<<(std::ostream &s, const Toy &toy);

#endif