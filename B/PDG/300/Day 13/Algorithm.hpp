/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 13
** File description:
** Algorithm.hpp
*/

#ifndef ALGORITHM_HPP
#define ALGORITHM_HPP

#include <string>
#include <iostream>

template<typename T>
void swap(T &a, T &b) {
    T tmp = a;
    a = b;
    b = tmp;
}

template<typename T>
T min(const T &a, const T &b) {
    if (a < b) return a;
    return b;
}

template<typename T>
T max(const T &a, const T &b) {
    if (a < b) return b;
    return a;
}

template<typename T>
T clamp(const T &value, const T &minValue, const T &maxValue) {
    return ::max(minValue, ::min(value, maxValue));
}

#endif