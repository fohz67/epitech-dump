/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Paladin.cpp
*/

#include "Paladin.hpp"

Paladin::Paladin(const std::string &_name, int _power): Peasant(_name, _power), Knight(_name, _power), Enchanter(_name, _power), Priest(_name, _power) {
    std::cout << _name << " fights for the light." << std::endl;
}

Paladin::~Paladin() {
    std::cout << _name << " is blessed." << std::endl;
}

int Paladin::attack() {
    return Knight::attack();
}

int Paladin::special() {
    return Enchanter::special();
}

void Paladin::rest() {
    Priest::rest();
}
