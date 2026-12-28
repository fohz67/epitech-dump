/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD05
** File description:
** append.c
*/

#include <string.h>
#include <stdlib.h>
#include "string.h"

void append_s(string_t *this, const string_t *ap)
{
    char *tmp = NULL;

    tmp = malloc(strlen(this->str) + strlen(ap->str) + 1);
    if (!tmp)
        return;
    strcpy(tmp, this->str);
    strcat(tmp, ap->str);
    free(this->str);
    this->str = tmp;
}

void append_c(string_t *this, const char *ap)
{
    char *tmp = NULL;

    tmp = malloc(strlen(this->str) + strlen(ap) + 1);
    if (!tmp)
        return;
    strcpy(tmp, this->str);
    strcat(tmp, ap);
    free(this->str);
    this->str = tmp;
}
