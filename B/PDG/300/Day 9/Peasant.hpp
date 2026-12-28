/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Peasant.hpp
*/

#ifndef PEASANT_HPP
#define PEASANT_HPP

#include <iostream>
#include "ICharacter.hpp"

class Peasant : public ICharacter {
protected:
    const std::string _name;
    int _power;
    int _hp = 100;

public:
    Peasant(const std::string &_name, int _power);
    ~Peasant();

    const std::string &getName() const;
    int getPower() const;
    int getHp() const;

    int attack();
    int special();
    void rest();
    int checkIfOut(int lowPower);
    void damage(int damage);
};

#endif