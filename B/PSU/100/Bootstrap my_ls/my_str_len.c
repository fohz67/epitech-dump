/*
** EPITECH PROJECT, 2022
** my_str_len.c
** File description:
** My str len
*/

#include "my.h"

int my_str_len(const char *str)
{
    int a = 0;

    while (str[a] != '\0') {
        a = a + 1;
    }
    return (a);
}
