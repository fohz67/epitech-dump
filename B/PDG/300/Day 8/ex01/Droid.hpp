/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 8
** File description:
** Droid.hpp
*/

#include <iostream>

#ifndef DROID_HPP
#define DROID_HPP

class Droid {
public:
    Droid(std::string Id = "");
    Droid(const Droid &other);
    ~Droid();
    std::string getId() const;
    void setId(std::string Id);
    size_t getEnergy() const;
    void setEnergy(size_t Energy);
    size_t getAttack() const;
    size_t getToughness() const;
    std::string getStatus() const;
    void setStatus(std::string *Status);
    bool operator==(const Droid &d) const;
    void operator=(const Droid &d);
    size_t &operator<<(size_t &battery);
protected:
private:
    std::string _Id = "";
    size_t _Energy = 50;
    const size_t _Attack = 25;
    const size_t _Toughness = 15;
    std::string *_Status = new std::string("Standing by");
};

std::ostream& operator<<(std::ostream &os, const Droid &droid);

#endif