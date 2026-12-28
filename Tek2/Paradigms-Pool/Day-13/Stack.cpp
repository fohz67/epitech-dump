/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 13
** File description:
** Stack.cpp
*/

#include "Stack.hpp"

void Stack::push(double nbr) {
    this->_stack.push(nbr);
}

double Stack::pop() {
    checkError(1);
    double top = this->_stack.top();
    this->_stack.pop();
    return top;
}

double Stack::top() const {
    checkError(1);
    return this->_stack.top();
}

void Stack::add() {
    checkError(2);
    double a = pop();
    double b = pop();
    push(a + b);
}

void Stack::sub() {
    checkError(2);
    double a = pop();
    double b = pop();
    push(a - b);
}

void Stack::mul() {
    checkError(2);
    double a = pop();
    double b = pop();
    push(a * b);
}

void Stack::div() {
    checkError(2);
    double a = pop();
    double b = pop();
    if (b == 0) throw Error("Division by zero");
    push(a / b);
}

void Stack::checkError(const int type) const {
    if (type == 1 && this->_stack.empty()) throw Error("Empty stack");
    if (type == 2 && this->_stack.size() < 2) throw Error("Not enough operands");
}