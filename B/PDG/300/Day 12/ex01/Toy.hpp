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
        ALIEN
    };

    Toy();
    Toy(ToyType toyType, const std::string& name, const std::string& filename);
    Toy(const Toy& other);
    Toy& operator=(const Toy& other);
    ~Toy();

    ToyType getType() const;
    std::string getName() const;
    std::string getAscii() const;

    void setName(const std::string& name);
    bool setAscii(const std::string& filename);

protected:
    ToyType _type;
    Picture _picture;
    std::string _name;
};

#endif
