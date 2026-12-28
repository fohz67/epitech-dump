/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Toy.cpp
*/

#include "Toy.hpp"

Toy::Toy(ToyType toyType, const std::string name, const std::string &filename): _type(toyType), _name(name), _picture(filename) {}
Toy::Toy(const Toy &other): _type(other._type), _name(other._name), _picture(other._picture) {}
Toy &Toy::operator=(const Toy &other) {
    _type = other._type;
    _name = other._name;
    _picture = other._picture;
    return *this;
}
Toy::~Toy() {}
Toy::ToyType Toy::getType() const { return _type; }
std::string Toy::getName() const { return _name; }
void Toy::setName(const std::string &name) { _name = name; }
bool Toy::setAscii(const std::string &filename) {
    if (_picture.getPictureFromFile(filename)) return true;
    return false;
}
std::string Toy::getAscii() const { return _picture.data; }

void Toy::speak(const std::string statement) {
    std::cout << _name << " \"" << statement << "\"" << std::endl;
}

Toy& Toy::operator<<(const std::string& pictureData) {
    _picture.data = pictureData;
    return *this;
}

std::ostream& operator<<(std::ostream& os, const Toy& toy) {
    os << toy.getName() << std::endl << toy.getAscii() << std::endl;
    return os;
}
