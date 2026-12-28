/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Paladin.hpp
*/

#ifndef PALADIN_HPP
#define PALADIN_HPP

#include <iostream>
#include "Peasant.hpp"
#include "Knight.hpp"
#include "Enchanter.hpp"
#include "Priest.hpp"

class Paladin : virtual public Knight, virtual public Priest {
public:
    Paladin(const std::string &_name, int _power);
    ~Paladin();

    int attack();
    int special();
    void rest();
};

#endif

