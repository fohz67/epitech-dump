/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 13
** File description:
** UniquePtr.hpp
*/

#ifndef UNIQUEPOINTER_HPP
#define UNIQUEPOINTER_HPP

#include <iostream>
#include <utility>

template <typename Type>
class UniquePointer {
public:
    explicit UniquePointer(Type *pointer = nullptr): _pointer(pointer) {}
    ~UniquePointer() { delete _pointer; }
    UniquePointer(const UniquePointer&) = delete;
    UniquePointer &operator=(const UniquePointer&) = delete;
    UniquePointer(UniquePointer &&up) noexcept : _pointer(up._pointer) { up._pointer = nullptr; }

    UniquePointer &operator=(UniquePointer &&up) noexcept {
        if (this != &up) {
            delete _pointer;
            _pointer = up._pointer;
            up._pointer = nullptr;
        }
        return *this;
    }

    UniquePointer &operator=(Type *rawPointer) {
        if (_pointer != rawPointer) {
            delete _pointer;
            _pointer = rawPointer;
        }
        return *this;
    }

    void reset(Type *ptr = nullptr) {
        delete _pointer;
        _pointer = ptr;
    }

    Type *get() const { return _pointer; }
    Type *operator->() const { return _pointer; }
    Type &operator*() const { return *_pointer; }

private:
    Type *_pointer;
};

#endif
