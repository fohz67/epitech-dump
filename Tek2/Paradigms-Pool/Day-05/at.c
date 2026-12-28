/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD05
** File description:
** at.c
*/

#include <string.h>
#include "string.h"

char getatpos(const string_t *this, size_t pos)
{
    int i = 0;

    if ((int)pos < 0 || pos >= strlen(this->str))
        return -1;
    for (; this->str[i] != '\0' && i < (int)pos; i++);
    return this->str[i];
}
