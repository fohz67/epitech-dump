/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 7 AM
** File description:
** WarpSystem.cpp
*/

#include "./WarpSystem.hpp"

namespace WarpSystem {
    QuantumReactor::QuantumReactor() {}

    QuantumReactor::~QuantumReactor() {}

    Core::Core(QuantumReactor *coreReactor)
    {
        _coreReactor = coreReactor;
    }

    Core::~Core() {}

    void QuantumReactor::setStability(bool stability)
    {
        _stability = stability;
    }

    bool QuantumReactor::isStable()
    {
        return _stability;
    }

    QuantumReactor *Core::checkReactor()
    {
        return _coreReactor;
    }
}
