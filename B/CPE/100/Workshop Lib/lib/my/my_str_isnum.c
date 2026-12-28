/*
** EPITECH PROJECT, 2022
** my_str_isnum.c
** File description:
** My str is num
*/

#include "my.h"

int my_str_isnum(char const *str)
{
    if (str[0] == '\0')
        return 1;
    for (int a = 0; str[a] != '\0'; a++) {
        if (str[a] >= 48 && str[a] <= 59)
            return 0;
        return 1;
    }
}
