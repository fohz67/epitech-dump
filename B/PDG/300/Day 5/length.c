/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD05
** File description:
** length.c
*/

#include <string.h>
#include "string.h"

int length(const string_t *this)
{
    if (!this->str)
        return -1;
    return strlen(this->str);
}
