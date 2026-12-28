/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 10
** File description:
** FruitBox.cpp
*/

#include "FruitBox.hpp"
#include <algorithm>
#include <sstream>

std::ostream& operator<<(std::ostream& os, const FruitBox& box) {
    os << box.getFruitInfo();
    return os;
}

FruitBox::FruitBox(unsigned int size) : maxSize(size) {}
FruitBox::~FruitBox() {
    for (IFruit* fruit : fruits) {
        std::cout << fruit->getName() << " dies." << std::endl;
        delete fruit;
    }
}
unsigned int FruitBox::getSize() const { return maxSize; }
unsigned int FruitBox::nbFruits() const { return fruits.size(); }

bool FruitBox::pushFruit(IFruit* fruit) {
    if ((fruits.size() >= maxSize) || (std::find(fruits.begin(), fruits.end(), fruit) != fruits.end())) {
        return false;
    }
    fruits.push_back(fruit);
    std::cout << fruit->getName() << " lives." << std::endl;
    return true;
}


IFruit* FruitBox::popFruit() {
    if (fruits.empty()) return nullptr;
    IFruit* fruit = fruits.front();
    std::cout << fruit->getName() << " dies." << std::endl;
    fruits.erase(fruits.begin());
    return fruit;
}

std::string FruitBox::getFruitInfo() const {
    std::ostringstream oss;
    oss << "[";
    for (const IFruit* fruit : fruits) {
        oss << "[name: \"" << fruit->getName() << "\", vitamins: " << fruit->getVitamins() << ", peeled: " << std::boolalpha << fruit->isPeeled() << "]";
        if (fruit != fruits.back()) oss << ", ";
    }
    oss << "]";
    return oss.str();
}

