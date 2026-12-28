/*
** EPITECH PROJECT, 2022
** my_put_long.c
** File description:
** My put long
*/

#include "my.h"

int my_put_long(long long int nb)
{
    long power = 1;
    int count = 0;

    if (nb < 0) {
        my_put_char('-');
        nb = nb * -1;
        count = count + 1;
    }
    while (nb / power > 9)
        power = power * 10;
    while (power >= 1) {
        my_put_char((nb / power) % 10 + 48);
        power = power / 10;
        count = count + 1;
    }
    return count;
}
