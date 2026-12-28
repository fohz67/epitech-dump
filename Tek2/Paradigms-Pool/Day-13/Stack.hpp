/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 13
** File description:
** Stack.hpp
*/

#ifndef STACK_HPP
#define STACK_HPP

#include <iostream>
#include <stack>
#include <exception>

class Stack {
public:
    void push(double);
    double pop();
    double top() const;
    void add();
    void sub();
    void mul();
    void div();

    void checkError(const int) const;
    class Error : public std::exception {
    private:
        const char *_message;
    public:
        explicit Error(const char *message) : _message(message) {}
        virtual const char *what() const noexcept override { return _message; }
    protected:
    };

private:
    std::stack<double> _stack;
protected:
};

#endif
