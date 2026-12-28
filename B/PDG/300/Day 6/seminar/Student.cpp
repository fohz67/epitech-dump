/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 6
** File description:
** Student.cpp
*/

#include <iostream>
#include "./Student.hpp"

Student::Student(std::string name) : _name(name), _energy(100)
{
    std::cout << "Student " << _name << ": I'm ready to learn C++." << std::endl;
}

Student::~Student()
{
    std::cout << "Student " << _name << ": Wow, much learning today, very smart, such C++." << std::endl;
}

bool Student::learn(std::string text)
{
    size_t pos = 0;

    if (this->_energy >= 42) {
        this->_energy -= 42;
        std::cout << "Student " << _name << ": " << text << std::endl;
        return true;
    } else {
        while (text.find("C++", pos) != std::string::npos) {
            text.replace(text.find("C++"), 3, "shit");
        }
        std::cout << "Student " << _name << ": " << text << std::endl;
        return false;
    }
}

void Student::drink(std::string drink)
{
    int toAdd;

    if (drink == "Red Bull") {
        std::cout << "Student " << _name << ": Red Bull gives you wings!" << std::endl;
        toAdd = 32;
    } else if (drink == "Monster") {
        std::cout << "Student " << _name << ": Unleash The Beast!" << std::endl;
        toAdd = 64;
    } else {
        std::cout << "Student " << _name << ": ah, yes... enslaved moisture." << std::endl;
        toAdd = 1;
    }
    if (this->_energy + toAdd <= 100) {
        this->_energy += toAdd;
    } else {
        this->_energy = 100;
    }
}

std::string Student::getName() const
{
    return _name;
}

int Student::getEnergy() const
{
    return _energy;
}
