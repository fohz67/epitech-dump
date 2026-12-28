/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 6
** File description:
** Dean.cpp
*/

#include <iostream>
#include <fstream>
#include "./Dean.hpp"
#include "./Assistant.hpp"
#include "./Student.hpp"

Dean::Dean(std::string name) : _name(name), _isWorking(false)
{
    std::cout << "Dean " << _name << ": I'm Dean " << _name << "! How do you do, fellow kids?" << std::endl;
}

Dean::~Dean()
{
    std::cout << "Dean " << _name << ": Time to go home." << std::endl;
}

void createFile(std::string fileName, std::string fileContent)
{
    std::ofstream outfile(fileName);
    outfile << fileContent << std::endl;
    outfile.close();
}

void Dean::teachStudent(Student *student, std::string lesson)
{
    bool learned;
    std::string studentName = student->getName();
    std::string fileName = studentName + ".drink";
    static const char *drinks[] = {
            "Cristaline",
            "Monster",
            "Evian",
            "Red Bull",
            "Sierra Springs"
    };
    std::string fileContent = drinks[std::rand() % 5];

    learned = student->learn(lesson);
    if (!learned) {
        std::cout << "Dean " << _name << ": All work and no play makes " << studentName << " a dull student." << std::endl;
        createFile(fileName, fileContent);
    }
}

void Dean::timeCheck()
{
    if (!_isWorking) {
        std::cout << "Dean " << _name << ": Where is everyone?" << std::endl;
    } else {
        std::cout << "Dean " << _name << ": Don't forget to close the windows when you leave." << std::endl;
    }
    _isWorking = !_isWorking;
}
