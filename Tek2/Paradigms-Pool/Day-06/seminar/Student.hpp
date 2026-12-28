/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 6
** File description:
** Student.hpp
*/

#include <string>

#ifndef STUDENT_HPP
#define STUDENT_HPP

class Student {
public:
        Student(std::string name);
        ~Student();
        bool learn(std::string text);
        void drink(std::string drink);
        std::string getName() const;
        int getEnergy() const;

    protected:
    private:
        std::string _name;
        int _energy;
};

#endif
