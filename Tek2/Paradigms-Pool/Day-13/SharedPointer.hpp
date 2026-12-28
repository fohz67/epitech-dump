/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 13
** File description:
** SharedPointer.hpp
*/

#ifndef SHAREDPOINTER_HPP
#define SHAREDPOINTER_HPP

#include <iostream>

template <typename Type>
class SharedPointer {
public:
    explicit SharedPointer(Type *pointer = nullptr): _pointer(pointer), _count(new int (1)) { if (!pointer) (*_count) = 0; }
    SharedPointer(const SharedPointer &other): _pointer(other._pointer), _count(other._count) { (*_count)++; }
    SharedPointer(SharedPointer&& other) noexcept: _pointer(other._pointer), _count(other._count) {
        other._pointer = nullptr;
        other._count = nullptr;
    }

    ~SharedPointer() { release(); }
    SharedPointer &operator=(const SharedPointer &other) {
        if (this != &other) {
            release();
            _pointer = other._pointer;
            _count = other._count;
            (*_count)++;
        }
        return *this;
    }

    SharedPointer &operator=(SharedPointer &&other) noexcept {
        if (this != &other) {
            release();
            _pointer = other._pointer;
            _count = other._count;
            other._pointer = nullptr;
            other._count = nullptr;
        }
        return *this;
    }

    SharedPointer &operator=(Type *ptr) {
        if (_pointer != ptr) {
            release();
            _pointer = ptr;
            _count = new int(ptr != nullptr);
        }
        return *this;
    }

    void reset() {
        release();
        _pointer = nullptr;
        _count = new int (0);
    }

    Type* get() const { return _pointer; }
    Type* operator->() const { return _pointer; }
    Type& operator*() const { return *_pointer; }

private:
    Type *_pointer;
    int *_count;

    void release() {
        if (!_count) return;
        (*_count)--;
        if ((*_count) != 0) return;
        delete _pointer;
        delete _count;
    }
};

#endif
