/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 9
** File description:
** Peasant.cpp
*/

#include "Peasant.hpp"

Peasant::Peasant(const std::string &name, int power) : _name(name), _power(power) {
    std::cout << _name << " goes for an adventure." << std::endl;
}

Peasant::~Peasant() {
    std::cout << _name << " is back to his crops." << std::endl;
}

const std::string& Peasant::getName() const {
    return _name;
}

int Peasant::getPower() const {
    return _power;
}

int Peasant::getHp() const {
    return _hp;
}

int Peasant::checkIfOut(int lowPower) {
    if (this->_hp <= 0) {
        std::cout << this->_name << " is out of combat." << std::endl;
        return false;
    }
    if (this->_power - lowPower < 0) {
        std::cout << this->_name << " is out of power." << std::endl;
        return false;
    }
    return true;
}

int Peasant::attack() {
    if (!checkIfOut(10)) return 0;
    _power -= 10;
    std::cout << _name << " tosses a stone." << std::endl;
    return 5;
}

int Peasant::special() {
    if (checkIfOut(0)) std::cout << _name << " doesn't know any special move." << std::endl;
    return 0;
}

void Peasant::rest() {
    if (!checkIfOut(0)) return;
    if ((_power += 30) > 100) _power = 100;
    std::cout << _name << " takes a nap." << std::endl;
}

void Peasant::damage(int damage) {
    if ((_hp -= damage) <= 0) {
        std::cout << _name << " is out of combat." << std::endl;
        _hp = 0;
    } else {
        std::cout << _name << " takes " << damage << " damage." << std::endl;
    }
}
