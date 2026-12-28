/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 10
** File description:
** FruitBox.hpp
*/

#ifndef FRUITBOX_HPP
#define FRUITBOX_HPP

#include <iostream>
#include <vector>
#include "IFruit.hpp"

class FruitBox {
public:
    FruitBox(unsigned int size);
    ~FruitBox();

    unsigned int getSize() const;
    unsigned int nbFruits() const;
    bool pushFruit(IFruit* fruit);
    IFruit* popFruit();

    std::string getFruitInfo() const;

private:
    std::vector<IFruit*> fruits;
    unsigned int maxSize;

    FruitBox(const FruitBox&) = delete;
    FruitBox& operator=(const FruitBox&) = delete;
};

std::ostream& operator<<(std::ostream& os, const FruitBox& box);

#endif


