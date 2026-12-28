/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD05
** File description:
** compare.c
*/

#include <string.h>
#include "string.h"

int compare_s(const string_t *this, const string_t *str)
{
    return strcmp(this->str, str->str);
}

int compare_c(const string_t *this, const char *str)
{
    return strcmp(this->str, str);
}
