/*
** EPITECH PROJECT, 2022
** my_str_isupped.c
** File description:
** My str is upper
*/

#include "my.h"

int my_str_isupper(char const *str)
{
    if (str[0] == '\0')
        return 1;
    for (int a = 0; str[a] != '\0'; a++) {
        if (!(str[a] >= 65 && str[a] <= 90))
            return 0;
        return 1;
    }
}
