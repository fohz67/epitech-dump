/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Priest.hpp
*/

#ifndef PRIEST_HPP
#define PRIEST_HPP

#include <iostream>
#include "Enchanter.hpp"

class Priest : virtual public Enchanter {
public:
    Priest(const std::string &_name, int _power);
    ~Priest();

    void rest();
};

#endif
