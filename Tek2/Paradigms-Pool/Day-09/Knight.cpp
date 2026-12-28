/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Knight.cpp
*/

#include "Knight.hpp"

Knight::Knight(const std::string &_name, int _power): Peasant(_name, _power) {
    std::cout << _name << " vows to protect the kingdom." << std::endl;
}

Knight::~Knight() {
    std::cout << _name << " takes off his armor." << std::endl;
}

int Knight::attack() {
    if (!checkIfOut(10)) return 0;
    _power -= 10;
    std::cout << _name << " strikes with his sword." << std::endl;
    return 20;
}

int Knight::special() {
    if (!checkIfOut(30)) return 0;
    _power -= 30;
    std::cout << _name << " impales his enemy." << std::endl;
    return 50;
}

void Knight::rest() {
    if (!checkIfOut(0)) return;
    if ((_power += 50) > 100) _power = 100;
    std::cout << _name << " eats." << std::endl;
}
