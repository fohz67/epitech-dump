/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD05
** File description:
** clear.c
*/

#include <stdlib.h>
#include "string.h"

void clear(string_t *this)
{
    free(this->str);
    string_init(this, "");
}
