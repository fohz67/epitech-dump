/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 11
** File description:
** DirectoryLister.cpp
*/

#include "DirectoryLister.hpp"
#include <iostream>
#include <string.h>

DirectoryLister::DirectoryLister() : _dir(nullptr), _hidden(false) {}
DirectoryLister::~DirectoryLister() { close(); }
DirectoryLister::DirectoryLister(const std::string& path, bool hidden): _dir(nullptr), _hidden(hidden) { open(path, hidden); }

bool DirectoryLister::open(const std::string& path, bool hidden) {
    close();
    _hidden = hidden;
    _dir = opendir(path.c_str());

    if (!_dir) {
        perror(path.c_str());
        return false;
    }
    return true;
}

std::string DirectoryLister::get() {
    if (!_dir) return "";
    struct dirent* dirent_s;

    while ((dirent_s = readdir(_dir)) != nullptr) {
        std::string name = dirent_s->d_name;
        if (!_hidden && name[0] == '.') continue;
        return name;
    }
    return "";
}

void DirectoryLister::close() {
    if (_dir) {
        closedir(_dir);
        _dir = nullptr;
    }
}
