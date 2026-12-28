/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 6
** File description:
** Assistant.cpp
*/

#include <iostream>
#include <fstream>
#include "./Assistant.hpp"
#include "./Student.hpp"

Assistant::Assistant(int id) : _id(id), _isWorking(false)
{
    std::cout << "Assistant " << _id << ": 'morning everyone *sip coffee*" << std::endl;
}

Assistant::~Assistant()
{
    std::cout << "Assistant " << _id << ": see you tomorrow at 9.00 *sip coffee*" << std::endl;
}

void Assistant::giveDrink(Student *student, std::string drink)
{
    if (!drink.empty()) {
        std::cout << "Assistant " << _id << ": drink this, " << student->getName() << " *sip coffee*" << std::endl;
        student->drink(drink);
    }
}

std::string Assistant::readDrink(std::string name)
{
    std::string drinkName;
    std::string fileName = name + ".drink";
    std::ifstream file(fileName);

    if (file.is_open()) {
        std::getline(file, drinkName);
        std::cout << "Assistant " << _id << ": " << name << " needs a " << drinkName << " *sip coffee*" << std::endl;
        std::remove(fileName.c_str());
    } else {
        drinkName = "";
    }
    return drinkName;
}

void Assistant::helpStudent(Student *student)
{
    std::string studentName = student->getName();
    std::string drinkName = readDrink(studentName);

    giveDrink(student, drinkName);
    if (drinkName.empty()) {
        std::cout << "Assistant " << _id << ": " << studentName << " seems fine *sip coffee*" << std::endl;
    }
}

void Assistant::timeCheck()
{
    if (!_isWorking) {
        std::cout << "Assistant " << _id << ": Time to teach some serious business *sip coffee*" << std::endl;
    } else {
        std::cout << "Assistant " << _id << ": Enough teaching for today *sip coffee*" << std::endl;
    }
    _isWorking = !_isWorking;
}
