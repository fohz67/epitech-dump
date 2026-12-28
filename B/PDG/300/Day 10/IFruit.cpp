/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 10
** File description:
** IFruit.cpp
*/

#include "IFruit.hpp"

std::ostream& operator<<(std::ostream& os, const IFruit& fruit) {
    os << "[name: \"" << fruit.getName() << "\", vitamins: " << fruit.getVitamins() << ", peeled: " << (fruit.isPeeled() ? "true" : "false") << "]";
    return os;
}