/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 8
** File description:
** DroidMemory.hpp
*/

#include <iostream>

#ifndef DROIDMEMORY_HPP
#define DROIDMEMORY_HPP

class DroidMemory {
public:
    DroidMemory();
    ~DroidMemory();
    size_t getFingerprint() const;
    void setFingerprint(size_t Fingerprint);
    size_t getExp() const;
    void setExp(size_t Exp);
    DroidMemory getBattleData() const;
    void setBattleData(DroidMemory *bd);
    void operator<<(DroidMemory &mem);
    void operator>>(DroidMemory &mem);
    void operator+=(DroidMemory &mem);
    void operator+=(size_t Exp);
    DroidMemory operator+(DroidMemory &mem);
    DroidMemory operator+(size_t xp);
    DroidMemory *BattleData;
protected:
private:
    size_t _Fingerprint = random();
    size_t _Exp = 0;
};

std::ostream& operator<<(std::ostream &os, const DroidMemory &mem);

#endif