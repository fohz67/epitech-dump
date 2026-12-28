/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Enchanter.hpp
*/

#ifndef ENCHANTER_HPP
#define ENCHANTER_HPP

#include <iostream>
#include "Peasant.hpp"

class Enchanter : virtual public Peasant {
public:
    Enchanter(const std::string &_name, int _power);
    ~Enchanter();

    int attack();
    int special();
    void rest();
};

#endif
