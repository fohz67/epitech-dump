/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Picture.cpp
*/

#include "Picture.hpp"
#include <fstream>

#include "Picture.hpp"
#include <fstream>

Picture::Picture() { data = ""; }
Picture::Picture(const std::string &file) {
    if (file.empty()) {
        data = "";
    } else {
        this->getPictureFromFile(file);
    }
}

Picture::Picture(const Picture &other): data(other.data) {}
Picture::~Picture() {}

bool Picture::getPictureFromFile(const std::string &file) {
    std::ifstream stf(file);

    if (stf.is_open()) {
        std::getline(stf, this->data, '\0');
        stf.close();
        return true;
    } else {
        this->data = "ERROR";
        return false;
    }
}

Picture &Picture::operator=(const Picture &picture) {
    this->data = picture.data;
    return *this;
}
