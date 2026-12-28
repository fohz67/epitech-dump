/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 10
** File description:
** AFruit.cpp
*/

#include "AFruit.hpp"

AFruit::AFruit(std::string name, unsigned int vitamins): name(name), vitamins(vitamins), peeled(false) {}
AFruit::~AFruit() {}
unsigned int AFruit::getVitamins() const { return isPeeled() ? vitamins : 0; }
std::string AFruit::getName() const { return name; }
bool AFruit::isPeeled() const { return peeled; }
void AFruit::peel() { peeled = true; }
