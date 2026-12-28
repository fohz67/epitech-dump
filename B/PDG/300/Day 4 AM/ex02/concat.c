/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD04am
** File description:
** concat.c
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "concat.h"

void concat_strings(const char *str1, const char *str2, char **res)
{
    char *result = malloc(strlen(str1) + strlen(str2) + 1);

    if (!result) {
        return;
    }
    strcpy(result, str1);
    strcat(result, str2);
    *res = result;
}

void concat_struct(concat_t *str)
{
    concat_strings(str->str1, str->str2, &str->res);
}
