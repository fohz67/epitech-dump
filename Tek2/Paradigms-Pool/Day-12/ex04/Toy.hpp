/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Toy.hpp
*/

#ifndef TOY_HPP
#define TOY_HPP

#include <iostream>
#include "Picture.hpp"

class Toy {
public:
    enum ToyType {
        BASIC_TOY,
        ALIEN,
        WOODY,
        BUZZ
    };

    Toy() = default;
    Toy(ToyType, const std::string, const std::string&);
    Toy(const Toy&);
    virtual ~Toy();

    ToyType getType() const;
    std::string getName() const;
    bool setAscii(const std::string&);
    std::string getAscii() const;
    void setName(const std::string&);

    Toy &operator=(const Toy&);
    virtual void speak(const std::string);

    Toy& operator<<(const std::string&);
    ToyType _type = BASIC_TOY;
    std::string _name = "toy";
    Picture _picture = Picture();
};

std::ostream& operator<<(std::ostream&, const Toy&);

#endif
