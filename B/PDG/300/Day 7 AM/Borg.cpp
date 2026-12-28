/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 7 AM
** File description:
** Borg.cpp
*/

#include "./Federation.hpp"
#include "./Borg.hpp"

namespace Borg {
    void printEntrance()
    {
        std::cout << "We are the Borgs. Lower your shields and surrender yourselves unconditionally." << std::endl;
        std::cout << "Your biological characteristics and technologies will be assimilated." << std::endl;
        std::cout << "Resistance is futile." << std::endl;
    }

    Ship::Ship()
    {
        printEntrance();
    }

    Ship::Ship(int weaponFrequency, short repair)
    {
        _repair = repair;
        _weaponFrequency = weaponFrequency;
        printEntrance();
    }

    Ship::~Ship() {}

    void Ship::setupCore(WarpSystem::Core *core)
    {
        _core = core;
    }

    void Ship::checkCore()
    {
        std::string isStable;
        if (_core->checkReactor()->isStable()) isStable = "Everything is in order.";
        else isStable = "Critical failure imminent.";
        std::cout << isStable << std::endl;
    }

    bool Ship::move(int warp, Destination destination)
    {
        if ((destination != _location) && (warp <= _maxWarp) && (_core->checkReactor()->isStable())) {
            _location = destination;
            return true;
        }
        return false;
    }

    bool Ship::move(Destination destination)
    {
        if ((destination != _location) && (_core->checkReactor()->isStable())) {
            _location = destination;
            return true;
        }
        return false;
    }

    bool Ship::move(int warp)
    {
        if ((_location != _home) && (warp <= _maxWarp) && (_core->checkReactor()->isStable())) {
            _location = _home;
            return true;
        }
        return false;
    }

    bool Ship::move()
    {
        if ((_location != _home) && (_core->checkReactor()->isStable())) {
            _location = _home;
            return true;
        }
        return false;
    }

    int Ship::getShield()
    {
        return _shield;
    }

    void Ship::setShield(int shield)
    {
        _shield = shield;
    }

    int Ship::getWeaponFrequency()
    {
        return _weaponFrequency;
    }

    void Ship::setWeaponFrequency(int frequency)
    {
        _weaponFrequency = frequency;
    }

    short Ship::getRepair()
    {
        return _repair;
    }

    void Ship::setRepair(short repair)
    {
        _repair = repair;
    }

    void Ship::fire(Federation::Starfleet::Ship *target)
    {
        target->setShield(target->getShield() - _weaponFrequency);
        std::cout << "Firing on target with " << _weaponFrequency << "GW frequency." << std::endl;
    }

    void Ship::fire(Federation::Ship *target)
    {
        target->getCore()->checkReactor()->setStability(false);
        std::cout << "Firing on target with " << _weaponFrequency << "GW frequency." << std::endl;
    }

    void Ship::repair()
    {
        if (_repair > 0) {
            this->setShield(100);
            std::cout << "Begin shield re-initialisation... Done. Awaiting further instructions." << std::endl;
            _repair--;
        } else {
            std::cout << "Energy cells depleted, shield weakening." << std::endl;
        }
    }
}