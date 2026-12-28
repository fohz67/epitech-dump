/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Knight.hpp
*/

#ifndef KNIGHT_HPP
#define KNIGHT_HPP

#include <iostream>
#include "Peasant.hpp"

class Knight : virtual public Peasant {
public:
    Knight(const std::string &_name, int _power);
    ~Knight();

    int attack();
    int special();
    void rest();
};

#endif
