/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 10
** File description:
** FruitUtils.cpp
*/

#include "FruitUtils.hpp"

void FruitUtils::sort(FruitBox &box, FruitBox &lemon, FruitBox &citrus, FruitBox &berry) {
    unsigned int nb = box.nbFruits();
    
    for (unsigned int i = 0; i < nb; ++i) {
        IFruit *fruit = box.popFruit();

        if (dynamic_cast<Lemon*>(fruit) != nullptr) {
            if (!lemon.pushFruit(fruit)) box.pushFruit(fruit);
        } else if (dynamic_cast<ACitrus*>(fruit) != nullptr) {
            if (!citrus.pushFruit(fruit)) box.pushFruit(fruit);
        } else if (dynamic_cast<ABerry*>(fruit) != nullptr) {
            if (!berry.pushFruit(fruit)) box.pushFruit(fruit);
        } else {
            box.pushFruit(fruit);
        }
    }
}

FruitBox **FruitUtils::pack(IFruit **fruits, unsigned int boxSize) {
    unsigned int i = 0;
    for(; fruits[i] != nullptr; i++);
    unsigned int nb = (i + boxSize - 1) / boxSize;

    FruitBox **boxes = new FruitBox*[nb + 1];
    boxes[nb] = nullptr;

    for (unsigned int i = 0; i < nb; ++i) {
        boxes[i] = new FruitBox(boxSize);
        
        for (unsigned int j = 0; j < boxSize && *fruits; ++j, ++fruits) boxes[i]->pushFruit(*fruits);
    }

    return boxes;
}

IFruit **FruitUtils::unpack(FruitBox **fruitBoxes) {
    std::vector<IFruit*> unpacked;

    for (int i = 0; fruitBoxes[i] != nullptr; ++i) {
        while (fruitBoxes[i]->nbFruits() > 0) {
            IFruit* fruit = fruitBoxes[i]->popFruit();
            
            if (fruit != nullptr) unpacked.push_back(fruit);
        }
        delete fruitBoxes[i];
    }

    delete[] fruitBoxes;

    IFruit **array = new IFruit*[unpacked.size() + 1];
    std::copy(unpacked.begin(), unpacked.end(), array);
    array[unpacked.size()] = nullptr;

    return array;
}
