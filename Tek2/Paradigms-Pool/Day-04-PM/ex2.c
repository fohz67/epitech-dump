/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD04am
** File description:
** ex2.c
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>
#include "int_list.h"

int int_list_get_elem_at_front(int_list_t *list)
{
    if (list == NULL)
        return 0;
    return list->value;
}

int int_list_get_elem_at_back(int_list_t *list)
{
    int_list_t *tmp = list;

    if (list == NULL)
        return 0;
    while (tmp->next)
        tmp = tmp->next;
    return tmp->value;
}

int int_list_get_elem_at_position(int_list_t *list, unsigned int position)
{
    unsigned int size = 0;
    unsigned int n = 0;
    int_list_t *tmp = NULL;

    if (list == NULL)
        return 0;
    size = int_list_get_size(list);
    if (position >= size)
        return 0;
    if (position == 0)
        return int_list_get_elem_at_front(list);
    tmp = list;
    while (tmp->next && n < position) {
        tmp = tmp->next;
        n++;
    }
    return tmp->value;
}
