/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 6
** File description:
** Assistant.hpp
*/

#include <string>
#include "./Student.hpp"

#ifndef ASSISTANT_HPP
#define ASSISTANT_HPP

class Assistant {
    public:
        Assistant(int id);
        ~Assistant();
        void giveDrink(Student *student, std::string drink);
        std::string readDrink(std::string name);
        void helpStudent(Student *student);
        void timeCheck();

    protected:
    private:
        int _id;
        bool _isWorking;
};

#endif
