/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Picture.cpp
*/

#include "Picture.hpp"
#include <fstream>

Picture::Picture(const Picture &other): data(other.data) {}
Picture::Picture(const std::string &file) { this->getPictureFromFile(file); }
Picture::~Picture() {}

Picture &Picture::operator=(const Picture &picture) {
    this->data = picture.data;
    return *this;
}

bool Picture::getPictureFromFile(const std::string &file) {
    if (file.empty()) {
        this->data = "ERROR";
        return false;
    }
    std::ifstream ifs;
    ifs.open(file);
    if (ifs.is_open()) {
        std::getline(ifs, this->data, '\0');
        ifs.close();
        return true;
    }
    return false;
}

