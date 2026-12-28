/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 11
** File description:
** IDirectoryLister.cpp
*/

#include "IDirectoryLister.hpp"

IDirectoryLister::OpenFailureException::OpenFailureException(const std::string& _message) : message(_message) {}
const char* IDirectoryLister::OpenFailureException::what() const noexcept { return message.c_str(); }
const char* IDirectoryLister::NoMoreFileException::what() const noexcept { return "End of stream"; }
