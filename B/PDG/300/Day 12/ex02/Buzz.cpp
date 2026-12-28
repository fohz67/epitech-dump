/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Buzz.cpp
*/

#include "Buzz.hpp"

Buzz::Buzz(const std::string name, std::string ascii): Toy(BUZZ, name, ascii) {}
Buzz::Buzz(const std::string name): Toy(BUZZ, name, "buzz.txt") {}
Buzz::~Buzz() {}