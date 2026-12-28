/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD05
** File description:
** clear.c
*/

#include <string.h>
#include "string.h"

unsigned long copy(const string_t *this, char *s, size_t n, size_t pos)
{
    int x = 0;

    if (!this->str || pos > strlen(this->str))
        return 0;
    for (int i = (int)pos; this->str[i] != '\0' && x < (int)n; i++) {
        s[x] = this->str[i];
        x++;
    }
    if (this->str[x] == '\0' && x < (int)n)
        x++;
    return x;
}
