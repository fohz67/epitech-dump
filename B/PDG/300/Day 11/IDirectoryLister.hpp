/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 11
** File description:
** IDirectoryLister.hpp
*/

#ifndef IDIRECTORYLISTER_HPP
#define IDIRECTORYLISTER_HPP

#include <string>

class IDirectoryLister {
public:
    class OpenFailureException : public std::exception {
    public:
        OpenFailureException(const std::string& _message);
        const char* what() const noexcept override;

    private:
        std::string message;
    };

    class NoMoreFileException : public std::exception {
    public:
        const char* what() const noexcept override;
    };

    virtual ~IDirectoryLister() = default;
    virtual bool open(const std::string& path, bool hidden) = 0;
    virtual std::string get() = 0;
};

#endif
