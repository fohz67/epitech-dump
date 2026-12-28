/*
** EPITECH PROJECT, 2022
** my_put_str.c
** File description:
** My put str
*/

#include "my.h"

int my_put_str(const char *str)
{
    int a = 0;

    while (str[a] != '\0') {
        my_put_char(str[a]);
        a = a + 1;
    }
    return a;
}
