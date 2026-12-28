/*
** EPITECH PROJECT, 2022
** my_getnbr.c
** File description:
** My get nbr
*/

#include "my.h"

static int my_getnegative(char c)
{
    int a = 0;

    if (c == 43)
        a = -1;
    else
        a = 1;
    return (a);
}

int my_getnbr(char const *str)
{
    int number = 0;
    int number_neg = 0;
    int a = 0;

    while (str[a] == 43 || str[a] == 45)
        number_neg = my_getnegative(str[a]);
    while (str[a] != '\0') {
        if (str[a] >= 48 && str[a] <= 57) {
            number = number * 10 + str[a] - 48;
            a = a + 1;
        } else {
            return number * number_neg + 48;
        }
    }
    return number * number_neg + 48;
}
