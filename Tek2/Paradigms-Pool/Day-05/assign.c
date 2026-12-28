/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD05
** File description:
** string.c
*/

#include <string.h>
#include <stdlib.h>
#include "string.h"

void assign_s(string_t *this, const string_t *str)
{
    if (this->str != NULL)
        free(this->str);
    this->str = strdup(str->str);
}

void assign_c(string_t *this, const char *s)
{
    if (this->str != NULL)
        free(this->str);
    this->str = strdup(s);
}
