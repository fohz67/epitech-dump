/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Toy.hpp
*/

#ifndef TOY_HPP
#define TOY_HPP

#include <string>
#include "Picture.hpp"

class Toy {
public:
    enum ToyType {
        BASIC_TOY,
        ALIEN
    };

    Toy();
    Toy(ToyType toyType, const std::string& name, const std::string& filename);
    ~Toy();

    ToyType getType() const;
    std::string getName() const;
    void setName(const std::string& name);
    bool setAscii(const std::string& filename);
    std::string getAscii() const;

private:
    ToyType _type;
    Picture _picture;
    std::string _name;
};

#endif
