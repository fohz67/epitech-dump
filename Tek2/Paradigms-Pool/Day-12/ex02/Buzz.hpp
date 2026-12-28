/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Buzz.hpp
*/

#ifndef BUZZ_HPP
#define BUZZ_HPP

#include "Toy.hpp"

class Buzz : public Toy {
public:
    Buzz(const std::string name, std::string ascii);
    Buzz(const std::string name);
    ~Buzz();
};

#endif
