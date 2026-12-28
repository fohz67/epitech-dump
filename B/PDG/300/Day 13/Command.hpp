/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 13
** File description:
** Command.hpp
*/

#ifndef COMMAND_HPP
#define COMMAND_HPP

#include <iostream>
#include <string>
#include <map>
#include <functional>
#include <exception>

class Command {
public:
    void registerCommand(const std::string&, const std::function<void()>&);
    void executeCommand(const std::string&);

    class Error : public std::exception {
    private:
        std::string _message;
    public:
        explicit Error(std::string message) : _message(std::move(message)) {}
        virtual const char* what() const noexcept override { return _message.c_str(); }
    };

private:
    std::map<std::string, std::function<void()>> _commands;
};

#endif
