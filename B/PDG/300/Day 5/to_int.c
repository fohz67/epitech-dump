/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 5
** File description:
** to_int.c
*/

#include <stdlib.h>
#include "string.h"

int to_int(const string_t *this)
{
    return atoi(this->str);
}
