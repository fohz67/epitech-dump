/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 5
** File description:
** find.c
*/

#include <stdio.h>
#include <string.h>
#include "string.h"

int my_strstr(char *str, const char *find, int pos, int occ)
{
    int start = occ == 0 ? pos : 0;
    int inc = occ == 0 ? pos + 1 : 1;

    if (!str || !find || strlen(str) < (size_t)(pos + strlen(find)))
        return -1;
    for (int a = start; find[a - start] != '\0'; a++)
        if (str[a] != find[a - start])
            return my_strstr(str + inc, find, pos, occ + 1);
    return occ + pos;
}

int find_s(const string_t *this, const string_t *str, size_t pos)
{
    return my_strstr(this->str, str->str, pos, 0);
}

int find_c(const string_t *this, const char *str, size_t pos)
{
    return my_strstr(this->str, str, pos, 0);
}
