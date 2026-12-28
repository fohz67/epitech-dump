/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 13
** File description:
** Command.cpp
*/

#include "Command.hpp"

void Command::registerCommand(const std::string &name, const std::function<void()> &f) {
    if (_commands.find(name) != _commands.end()) {
        throw Error("Already registered command");
    }
    _commands[name] = f;
}

void Command::executeCommand(const std::string &name) {
    auto it = _commands.find(name);
    if (it == _commands.end()) {
        throw Error("Unknow command");
    }
    it->second();
}
