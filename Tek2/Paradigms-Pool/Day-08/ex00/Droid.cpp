/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 8
** File description:
** Droid.cpp
*/

#include <string>
#include "./Droid.hpp"


Droid::Droid(std::string Id): _Id(Id)
{
    std::cout << "Droid '" << _Id << "' Activated" << std::endl;
}

Droid::Droid(const Droid &other): _Id(other._Id)
{
    std::cout << "Droid '" << _Id << "' Activated, Memory Dumped" << std::endl;
}

Droid::~Droid()
{
    std::cout << "Droid '" << _Id <<"' Destroyed" << std::endl;
}

std::string Droid::getId() const
{
    return this->_Id;
}

void Droid::setId(std::string Id)
{
    this->_Id = Id;
}

size_t Droid::getEnergy() const
{
    return this->_Energy;
}

void Droid::setEnergy(size_t Energy)
{
    this->_Energy = Energy;
}

size_t Droid::getAttack() const
{
    return this->_Attack;
}

size_t Droid::getToughness() const
{
    return this->_Toughness;
}

std::string Droid::getStatus() const
{
    return *this->_Status;
}

void Droid::setStatus(std::string *Status)
{
    this->_Status = Status;
}

bool Droid::operator==(const Droid &d) const
{
    return this == &d;
}

void Droid::operator=(const Droid &d)
{
    if (this == &d)
        return;
    this->_Id = d._Id;
    this->_Energy = d._Energy;
    this->_Status = d._Status;
}

std::ostream& operator<<(std::ostream &os, const Droid &droid)
{
    os << "Droid '" << droid.getId() << "' " << droid.getStatus() << ", " << droid.getEnergy();
    return os;
}

size_t &Droid::operator<<(size_t &battery)
{
    while(this->_Energy < 100 && battery > 0) {
        this->_Energy++;
        battery--;
    }
    return this->_Energy;
}
