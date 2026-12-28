/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Picture.hpp
*/

#ifndef PICTURE_HPP
#define PICTURE_HPP

#include <iostream>

class Picture {
public:
    Picture() = default;
    ~Picture();

    Picture(const Picture&);
    Picture(const std::string&);

    Picture &operator=(const Picture&);
    std::string data;

    bool getPictureFromFile(const std::string&);
private:
};

#endif