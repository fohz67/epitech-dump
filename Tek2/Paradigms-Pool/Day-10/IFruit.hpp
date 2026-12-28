/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 10
** File description:
** IFruit.hpp
*/

#ifndef IFRUIT_HPP
#define IFRUIT_HPP

#include <iostream>

class IFruit {
public:
    virtual ~IFruit() = default;
    virtual unsigned int getVitamins() const = 0;
    virtual std::string getName() const = 0;
    virtual bool isPeeled() const = 0;
    virtual void peel() = 0;

protected:
    std::string _name = "";
    unsigned int _vitamins = 0;
    bool _peeled = false;
private:
};

std::ostream &operator<<(std::ostream &os, const IFruit &fruit);

#endif
