/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Buzz.cpp
*/

#include "Buzz.hpp"

Buzz::Buzz(const std::string name, std::string ascii): Toy(BUZZ, name, ascii) {}
Buzz::~Buzz() {}
void Buzz::speak(const std::string statement) { std::cout << "BUZZ: " << _name << " \"" << statement << "\"" << std::endl; }
bool Buzz::speak_es(const std::string& statement) {
    std::cout << "BUZZ: " << _name << " senorita \"" << statement << "\" senorita" << std::endl;
    return true;
}