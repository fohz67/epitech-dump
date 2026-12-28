/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 10
** File description:
** FruitUtils.hpp
*/

#ifndef FRUITUTILS_HPP
#define FRUITUTILS_HPP

#include <vector>
#include "FruitBox.hpp"
#include "Lemon.hpp"
#include "ABerry.hpp"

class FruitUtils {
public:
    static void sort(FruitBox &unsorted, FruitBox &lemon, FruitBox &citrus, FruitBox &berry);
    static FruitBox **pack(IFruit **fruits, unsigned int boxSize);
    static IFruit **unpack(FruitBox **fruitBoxes);
};

#endif
