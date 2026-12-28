/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 11
** File description:
** DirectoryLister.hpp
*/

#ifndef DIRECTORYLISTER_HPP
#define DIRECTORYLISTER_HPP

#include "IDirectoryLister.hpp"
#include <dirent.h>
#include <string>

class DirectoryLister : public IDirectoryLister {
public:
    DirectoryLister();
    ~DirectoryLister() override;

    DirectoryLister(const std::string& path, bool hidden);

    DirectoryLister(const DirectoryLister&) = delete;
    DirectoryLister(DirectoryLister&&) = delete;

    DirectoryLister& operator=(const DirectoryLister&) = delete;
    DirectoryLister& operator=(DirectoryLister&&) = delete;

    bool open(const std::string& path, bool hidden) override;
    std::string get() override;

private:
    DIR* _dir;
    bool _hidden;
    void close();
};

#endif
