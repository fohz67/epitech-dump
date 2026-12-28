/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Priest.cpp
*/

#include "Priest.hpp"

Priest::Priest(const std::string &_name, int _power): Peasant(_name, _power), Enchanter(_name, _power) {
    std::cout << _name << " enters in the order." << std::endl;
}

Priest::~Priest() {
    std::cout << _name << " finds peace." << std::endl;
}

void Priest::rest() {
    if (!checkIfOut(0)) return;
    _power = 100;
    _hp = 100;
    std::cout << _name << " prays." << std::endl;
}