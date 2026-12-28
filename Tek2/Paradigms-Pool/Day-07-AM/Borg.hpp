/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 7 AM
** File description:
** Borg.cpp
*/

#include <iostream>
#include "./WarpSystem.hpp"
#include "./Destination.hpp"

#ifndef BORG_HPP
#define BORG_HPP

namespace Federation {
    namespace Starfleet {
        class Ship;
    }

    class Ship;
}

namespace Borg {
    class Ship {
        private:
            short _maxWarp = 9;
            int _shield = 100;
            int _weaponFrequency = 20;
            short _repair = 3;

            WarpSystem::Core *_core;

            Destination _home = UNICOMPLEX;
            Destination _location = _home;

        public:
            Ship();
            Ship(int weaponFrequency, short repair);
            ~Ship();

            void setupCore(WarpSystem::Core *);
            void checkCore();

            bool move(int warp, Destination);
            bool move(int warp);
            bool move(Destination);
            bool move();

            int getShield();
            void setShield(int shield);

            int getWeaponFrequency();
            void setWeaponFrequency(int frequency);

            short getRepair();
            void setRepair(short repair);

            void fire(Federation::Starfleet::Ship *target);
            void fire(Federation::Ship *target);
            void repair();
    };
}

#endif