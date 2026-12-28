/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 10
** File description:
** AFruit.hpp
*/

#ifndef AFRUIT_HPP
#define AFRUIT_HPP

#include "IFruit.hpp"
#include <string>

class AFruit : public IFruit {
protected:
    std::string name;
    unsigned int vitamins;
    bool peeled = false;

public:
    AFruit(std::string name, unsigned int vitamins);
    virtual ~AFruit();
    unsigned int getVitamins() const override;
    std::string getName() const override;
    bool isPeeled() const override;
    virtual void peel() override;
};

#endif
