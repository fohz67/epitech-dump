/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Picture.hpp
*/

#ifndef PICTURE_HPP
#define PICTURE_HPP

#include <iostream>
#include <string>
#include <stdio.h>

class Picture {
public:
    Picture();
    Picture(const std::string&);
    Picture(const Picture&);
    ~Picture();
    bool getPictureFromFile(const std::string&);
    Picture &operator=(const Picture&);
    std::string data = "";
protected:
private:
};

#endif