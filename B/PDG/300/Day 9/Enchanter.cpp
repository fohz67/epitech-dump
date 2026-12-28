/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Enchanter.hpp
*/

#include "Enchanter.hpp"

Enchanter::Enchanter(const std::string &_name, int _power): Peasant(_name, _power) {
    std::cout << _name << " learns magic from his spellbook." << std::endl;
}

Enchanter::~Enchanter() {
    std::cout << _name << " closes his spellbook." << std::endl;
}

int Enchanter::attack() {
    if (checkIfOut(0)) std::cout << _name << " doesn't know how to fight." << std::endl;
    return 0;
}

int Enchanter::special() {
    if (!checkIfOut(50)) return 0;
    _power -= 50;
    std::cout << _name << " casts a fireball." << std::endl;
    return 99;
}

void Enchanter::rest() {
    if (!checkIfOut(0)) return;
    _power = 100;
    std::cout << _name << " meditates." << std::endl;
}
