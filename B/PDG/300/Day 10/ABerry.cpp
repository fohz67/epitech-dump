/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 10
** File description:
** ABerry.cpp
*/

#include "ABerry.hpp"

ABerry::ABerry(std::string name, unsigned int vitamins): AFruit(name, vitamins) {
    this->peeled = true;
}
