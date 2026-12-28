/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 5
** File description:
** insert.c
*/

#include <stdlib.h>
#include <string.h>
#include "string.h"

void insert_s(string_t *this, size_t pos, const string_t *str)
{
    size_t sLen = strlen(this->str);
    size_t strLen = strlen(str->str);
    size_t newLen = 0;

    if (!this->str || !str->str)
        return;
    if (pos > sLen) {
        newLen = pos + strLen;
        this->str = realloc(this->str, newLen + 1);
        strcpy(this->str + sLen, str->str);
        return;
    }
    this->str = realloc(this->str, sLen + strLen + 1);
    for (size_t i = sLen; i >= pos; --i)
        this->str[i + strLen] = this->str[i];
    for (size_t i = 0; i < strLen; ++i)
        this->str[pos + i] = str->str[i];
}

void insert_c(string_t *this, size_t pos, const char *str)
{
    size_t sLen = strlen(this->str);
    size_t strLen = strlen(str);
    size_t newLen = 0;

    if (!this->str || !str)
        return;
    if (pos > sLen) {
        newLen = pos + strLen;
        this->str = realloc(this->str, newLen + 1);
        strcpy(this->str + sLen, str);
        return;
    }
    this->str = realloc(this->str, sLen + strLen + 1);
    for (size_t i = sLen; i >= pos; --i)
        this->str[i + strLen] = this->str[i];
    for (size_t i = 0; i < strLen; ++i)
        this->str[pos + i] = str[i];
}
