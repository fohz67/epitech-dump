/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Buzz.hpp
*/

#ifndef WOODY_HPP
#define WOODY_HPP

#include "Toy.hpp"

class Woody : public Toy {
public:
    Woody(const std::string name, std::string ascii);
    Woody(const std::string name);
    ~Woody();
};

#endif
