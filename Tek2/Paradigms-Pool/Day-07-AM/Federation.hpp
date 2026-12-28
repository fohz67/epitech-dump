/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 7 AM
** File description:
** Federation.hpp
*/

#include <string>
#include <iostream>
#include "./WarpSystem.hpp"
#include "./Destination.hpp"

#ifndef FEDERATION_HPP
#define FEDERATION_HPP

namespace Borg {
    class Ship;
}

namespace Federation {
    namespace Starfleet {
        class Captain {
            private:
                std::string _name;
                int _age;
            public:
                Captain(std::string);
                ~Captain();

                std::string getName();

                int getAge();
                void setAge(int);
        };

        class Ship {
            private:
                int _length = 289;
                int _width = 132;
                int _shield;
                int _photonTorpedo = 0;
                short _maxWarp = 6;

                std::string _name = "Enterprise";

                WarpSystem::Core *_core;
                Federation::Starfleet::Captain *_captain;
                Destination _home = EARTH;
                Destination _location = _home;
            public:
                Ship();
                ~Ship();
                Ship(int length, int width, std::string name, short maxWrap);
                Ship(int length, int width, std::string name, short maxWrap, int torpedo);

                void setupCore(WarpSystem::Core *core);
                void checkCore();

                void promote(Federation::Starfleet::Captain *captain);

                bool move(int, Destination destination);
                bool move(int warp);
                bool move(Destination destination);
                bool move();

                int getShield();
                void setShield(int shield);

                int getTorpedo();
                void setTorpedo(int torpedo);

                void fire(Borg::Ship *target);
                void fire(int torpedoes, Borg::Ship *target);
        };

        class Ensign {
            private:
                std::string _name;

            public:
                Ensign(std::string);
                ~Ensign();
        };
    }

    class Ship {
        private:
            int _length;
            int _width;
            short _maxWarp;
            std::string _name;

            WarpSystem::Core *_core;
            Destination _home = VULCAN;
            Destination _location = _home;

        public:
            Ship(int, int, std::string);
            ~Ship();

            WarpSystem::Core *getCore();

            void setupCore(WarpSystem::Core *);
            void checkCore();

            bool move(int warp, Destination destination);
            bool move(int warp);
            bool move(Destination destination);
            bool move();
    };
}

#endif