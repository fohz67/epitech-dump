/*
** EPITECH PROJECT, 2022
** my_str_islower.c
** File description:
** My str is lower
*/

#include "my.h"

int my_str_islower(char const *str)
{
    if (str[0] == '\0')
        return 1;
    for (int a = 0; str[a] != '\0'; a++) {
        if (!(str[a] >= 97 && str[a] <= 122))
            return 0;
        return 1;
    }
}
