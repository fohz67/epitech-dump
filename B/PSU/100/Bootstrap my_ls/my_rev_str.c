/*
** EPITECH PROJECT, 2022
** my_rev_str.c
** File description:
** My rev str
*/

#include "my.h"

char *my_rev_str(char *str)
{
    int a = 0;
    int b = my_str_len(str) - 1;
    char c;

    while (a < b) {
        c = str[a];
        str[a] = str[b];
        str[b] = c;

        a = a + 1;
        b = b -1;
    }
    return str;
}
