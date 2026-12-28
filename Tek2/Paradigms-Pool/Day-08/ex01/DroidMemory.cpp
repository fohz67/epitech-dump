/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 8
** File description:
** DroidMemory.cpp
*/

#include "./DroidMemory.hpp"

DroidMemory::DroidMemory() {}

DroidMemory::~DroidMemory() {}

size_t DroidMemory::getFingerprint() const
{
    return this->_Fingerprint;
}

void DroidMemory::setFingerprint(size_t Fingerprint)
{
    this->_Fingerprint = Fingerprint;
}

size_t DroidMemory::getExp() const
{
    return this->_Exp;
}

void DroidMemory::setExp(size_t Exp)
{
    this->_Exp = Exp;
}

void DroidMemory::operator<<(DroidMemory &mem)
{
    this->setFingerprint(this->getFingerprint() ^ mem.getFingerprint());
    this->setExp(this->getExp() + mem.getExp());
}

void DroidMemory::operator>>(DroidMemory &mem)
{
    mem.setExp(this->getExp() + mem.getExp());
    mem.setFingerprint(this->getFingerprint() ^ mem.getFingerprint());
}

void DroidMemory::operator+=(DroidMemory &mem)
{
    operator<<(mem);
}

void DroidMemory::operator+=(size_t Exp)
{
    this->setExp(this->getExp() + Exp);
    this->setFingerprint(this->getFingerprint() ^ Exp);
}

DroidMemory DroidMemory::operator+(DroidMemory &mem)
{
    DroidMemory dm;

    operator+=(mem);
    return dm;
}

DroidMemory DroidMemory::operator+(size_t xp)
{
    DroidMemory dm;

    operator+=(xp);
    return dm;
}

std::ostream& operator<<(std::ostream &os, const DroidMemory &mem)
{
    os << "DroidMemory '" << mem.getFingerprint() << "', " << mem.getExp();
    return os;
}

DroidMemory DroidMemory::getBattleData() const
{
    return *this->BattleData;
}

void DroidMemory::setBattleData(DroidMemory *bd)
{
    this->BattleData = bd;
}