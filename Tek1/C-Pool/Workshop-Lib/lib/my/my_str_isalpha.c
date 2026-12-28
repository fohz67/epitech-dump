/*
** EPITECH PROJECT, 2022
** my_str_isalpha.c
** File description:
** My str is alpha
*/

#include "my.h"

int my_str_isalpha(char const *str)
{
    if (str[0] == '\0')
        return 1;
    for (int a = 0; str[a] != '\0'; a++) {
        if (!(str[a] >= 65 && str[a] <= 90 || str[a] >= 97 && str[a] <= 122))
            return 0;
        return 1;
    }
}
