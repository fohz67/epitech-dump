/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 11
** File description:
** SafeDirectoryLister.hpp
*/

#ifndef SAFEDIRECTORYLISTER_HPP
#define SAFEDIRECTORYLISTER_HPP

#include "IDirectoryLister.hpp"
#include <dirent.h>
#include <string>

class SafeDirectoryLister : public IDirectoryLister {
public:
    SafeDirectoryLister(const std::string& path, bool hidden);
    ~SafeDirectoryLister() override;

    bool open(const std::string& path, bool hidden) override;
    std::string get() override;

private:
    DIR* _dir;
    bool _hidden;
    void close();
};

#endif
