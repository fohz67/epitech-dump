/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 5
** File description:
** empty.c
*/

#include "string.h"

int empty(const string_t *this)
{
    if (!this->str)
        return 1;
    if (this->str[0] == '\0')
        return 1;
    return 0;
}
