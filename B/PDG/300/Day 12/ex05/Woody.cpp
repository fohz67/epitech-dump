/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Woody.cpp
*/

#include "Woody.hpp"

Woody::Woody(const std::string name, std::string ascii): Toy(WOODY, name, ascii) {}
Woody::~Woody() {}
void Woody::speak(const std::string statement) { std::cout << "WOODY: " << _name << " \"" << statement << "\"" << std::endl; }
