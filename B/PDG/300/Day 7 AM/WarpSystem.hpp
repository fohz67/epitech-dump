/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 7 AM
** File description:
** WarpSystem.hpp
*/

#include <string>
#include <iostream>

#ifndef WARPSYSTEM_HPP
#define WARPSYSTEM_HPP

namespace WarpSystem {
    class QuantumReactor {
        private:
            bool _stability = true;
        public:
            QuantumReactor();
            ~QuantumReactor();

            bool isStable();
            void setStability(bool);
    };

    class Core {
        private:
            QuantumReactor *_coreReactor;
        public:
            Core(QuantumReactor *);
            ~Core();

            QuantumReactor *checkReactor();
    };
}

#endif
