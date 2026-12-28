/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 7 AM
** File description:
** Federation.cpp
*/

#include "./Borg.hpp"
#include "./Federation.hpp"

namespace Federation {
    namespace Starfleet {
        void printEntrance(std::string name, int length, int width, short maxWarp)
        {
            std::cout << "The ship USS " << name << " has been finished." << std::endl;
            std::cout << "It is " << length << " m in length and " << width << " m in width." << std::endl;
            std::cout << "It can go to Warp " << maxWarp << "!" << std::endl;
        }

        Ship::Ship()
        {
            printEntrance(_name, _length, _width, _maxWarp);
        }

        Ship::~Ship() {}

        Ship::Ship(int length, int width, std::string name, short maxWrap, int torpedo)
        {
            _length = length;
            _maxWarp = maxWrap;
            _name = name;
            _width = width;
            _shield = 100;
            _photonTorpedo = torpedo;
            printEntrance(_name, _length, _width, _maxWarp);
            if (_photonTorpedo > 0) std::cout << "Weapons are set: " << _photonTorpedo << " torpedoes ready." << std::endl;
        }

        Ship::Ship(int length, int width, std::string name, short maxWrap)
        {
            _length = length;
            _maxWarp = maxWrap;
            _name = name;
            _width = width;
            _shield = 100;
            _photonTorpedo = 0;
            printEntrance(_name, _length, _width, _maxWarp);
        }

        void Ship::setupCore(WarpSystem::Core *core)
        {
            _core = core;
            std::cout << "USS " << _name << ": The core is set." << std::endl;
        }

        void Ship::checkCore()
        {
            std::string isStable;
            if (_core->checkReactor()->isStable()) isStable = "stable";
            else isStable = "unstable";
            std::cout << "USS " << _name << ": The core is " << isStable << " at the time." << std::endl;
        }

        void Ship::promote(Captain *captain)
        {
            _captain = captain;
            std::cout << captain->getName() << ": I'm glad to be the captain of the USS " << _name << "." << std::endl;
        }

        bool Ship::move(int warp, Destination destination)
        {
            if ((destination != _location) && (warp <= _maxWarp) && (_core->checkReactor()->isStable())) {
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

        bool Ship::move(Destination destination)
        {
            if ((destination != _location) && (_core->checkReactor()->isStable())) {
                _location = destination;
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

        int Ship::getTorpedo()
        {
            return _photonTorpedo;
        }

        void Ship::setTorpedo(int torpedo)
        {
            _photonTorpedo = torpedo;
        }

        void Ship::fire(int torpedoes, Borg::Ship *target)
        {
            if (_photonTorpedo <= torpedoes) {
                std::cout << _name << ": No enough torpedoes to fire, " << _captain->getName() << "!" << std::endl;
            } else {
                _photonTorpedo -= torpedoes;
                std::cout << _name << ": Firing on target. " << _photonTorpedo << " torpedoes remaining ." << std::endl;
                target->setShield(target->getShield() - (50 * torpedoes));
                if (_photonTorpedo == 0) std::cout << _name << ": No more torpedo to fire, " << _captain->getName() << "!" << std::endl;
            }
        }

        void Ship::fire(Borg::Ship *target)
        {
            Ship::fire(1, target);
        }

        Captain::Captain(std::string name)
        {
            _name = name;
        }

        Captain::~Captain() {}

        std::string Captain::getName()
        {
            return _name;
        }

        int Captain::getAge()
        {
            return _age;
        }

        void Captain::setAge(int age)
        {
            _age = age;
        }

        Ensign::Ensign(std::string name): _name(name)
        {
            std::cout << "Ensign " << _name << ", awaiting orders." << std::endl;
        }

        Ensign::~Ensign() {}
    }

    Ship::Ship(int length, int width, std::string name)
    {
        _length = length;
        _maxWarp = 1;
        _name = name;
        _width = width;
        std::cout << "The independent ship " << _name << " just finished its construction." << std::endl;
        std::cout << "It is " << _length << " m in length and " << _width << " m in width." << std::endl;
    }

    Ship::~Ship() {}

    void Ship::setupCore(WarpSystem::Core *core)
    {
        _core = core;
        std::cout << _name << ": The core is set." << std::endl;
    }

    void Ship::checkCore()
    {
        std::string isStable;
        if (_core->checkReactor()->isStable()) isStable = "stable";
        else isStable = "unstable";
        std::cout << _name << ": The core is " << isStable << " at the time." << std::endl;
    }

    bool Ship::move(int warp, Destination destination)
    {
        if ((destination != _location) && (warp <= _maxWarp) && (_core->checkReactor()->isStable())) {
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

    bool Ship::move(Destination destination)
    {
        if ((destination != _location) && (_core->checkReactor()->isStable())) {
            _location = destination;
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

    WarpSystem::Core *Ship::getCore()
    {
        return _core;
    }
}