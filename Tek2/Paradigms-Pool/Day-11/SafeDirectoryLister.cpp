/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 11
** File description:
** SafeDirectoryLister.cpp
*/

#include "SafeDirectoryLister.hpp"

SafeDirectoryLister::SafeDirectoryLister(const std::string& path, bool hidden) : _dir(nullptr), _hidden(hidden) { if (!open(path, hidden)) throw OpenFailureException(std::strerror(errno)); }
SafeDirectoryLister::~SafeDirectoryLister() { close(); }

bool SafeDirectoryLister::open(const std::string& path, bool hidden) {
    close();
    _hidden = hidden;
    _dir = opendir(path.c_str());

    if (!_dir) return false;
    return true;
}

std::string SafeDirectoryLister::get() {
    if (!_dir) throw OpenFailureException("Invalid directory stream");
    struct dirent* dirent_s;
    
    while ((dirent_s = readdir(_dir)) != nullptr) {
        std::string name = dirent_s->d_name;
        if (!_hidden && name[0] == '.') continue;
        return name;
    }
    throw NoMoreFileException();
}

void SafeDirectoryLister::close() {
    if (_dir) {
        closedir(_dir);
        _dir = nullptr;
    }
}
