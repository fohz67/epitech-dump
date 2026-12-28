/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 13
** File description:
** Array.hpp
*/

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <string>
#include <functional>
#include <stdexcept>

template <typename Type, std::size_t Size>
class Array {
public:
    Array() = default;
    Array(const Array &a) = default;
    Array &operator=(const Array &a) = default;

    Type &operator[](std::size_t i) {
        if (i >= Size) throw std::out_of_range("Out of range");
        return data[i];
    }

    const Type &operator[](std::size_t i) const {
        if (i >= Size) throw std::out_of_range("Out of range");
        return data[i];
    }

    std::size_t size() const { return Size; }

    void forEach(const std::function<void(const Type&)>& task) const {
        for (std::size_t i = 0; i < Size; ++i) {
            task(data[i]);
        }
    }

    template <typename U>
    Array<U, Size> convert(const std::function<U(const Type&)>& converter) const {
        Array<U, Size> result;
        for (std::size_t i = 0; i < Size; ++i) {
            result[i] = converter(data[i]);
        }
        return result;
    }

private:
    Type data[Size] = {};
};

template <typename Type, std::size_t Size>
std::ostream &operator<<(std::ostream &os, const Array<Type, Size> &array) {
    os << "[";
    for (std::size_t i = 0; i < array.size(); ++i) {
        os << array[i];
        if (i < array.size() - 1) os << ", ";
    }
    os << "]";
    return os;
}

#endif
