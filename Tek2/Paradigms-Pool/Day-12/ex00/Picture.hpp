/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Picture.hpp
*/

#ifndef PICTURE_HPP
#define PICTURE_HPP

#include <string>

class Picture {
public:
    std::string data;

    Picture();
    Picture(const std::string& file);
    ~Picture();

    bool getPictureFromFile(const std::string& file);
};

#endif
