/*
** EPITECH PROJECT, 2022
** my_strdup.c
** File description:
** My str dup
*/

#include <stdlib.h>
#include "my.h"

char *my_strdup(char const *src)
{
    int strlen = 0;
    char *str;

    strlen = my_strlen(src);
    *str = malloc(sizeof(char) * (strlen + 1));
    str = my_strcpy(str, src);
    
    str[strlen] = '\0';
    return str;
}
