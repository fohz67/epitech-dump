/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Picture.cpp
*/

#include "Picture.hpp"
#include <fstream>

Picture::Picture() : data("") {}
Picture::Picture(const std::string &file) { getPictureFromFile(file); }
Picture::~Picture() {}

bool Picture::getPictureFromFile(const std::string &file) {
    std::ifstream ifs(file);
    if (!ifs) {
        data = "ERROR";
        return false;
    } else {
        std::string content((std::istreambuf_iterator<char>(ifs)), std::istreambuf_iterator<char>());
        data = content;
        return true;
    }
}
