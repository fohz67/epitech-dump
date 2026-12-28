/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 6
** File description:
** Dean.hpp
*/

#include <string>
#include "./Student.hpp"

#ifndef DEAN_HPP
#define DEAN_HPP

class Dean {
    public:
        Dean(std::string);
        ~Dean();
        void teachStudent(Student *student, std::string lesson);
        void timeCheck();

protected:
    private:
        std::string _name;
        bool _isWorking;
};

#endif
