/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD04am
** File description:
** ex3.c
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>
#include "int_list.h"

bool int_list_del_elem_at_front(int_list_t **front_ptr)
{
    int_list_t *tmp = NULL;

    if (!(*front_ptr))
        return false;
    tmp = (*front_ptr);
    (*front_ptr) = tmp->next;
    free(tmp);
    return true;
}

bool int_list_del_elem_at_back(int_list_t **front_ptr)
{
    int_list_t *tmp = (*front_ptr);

    if ((*front_ptr) == NULL)
        return false;
    if (tmp->next == NULL)
        return int_list_del_elem_at_front(front_ptr);
    while (tmp->next != NULL)
        tmp = tmp->next;
    tmp->next = NULL;
    free(tmp->next);
    return true;
}

bool int_list_del_elem_at_position(int_list_t **front_ptr,
    unsigned int position)
{
    int_list_t *tmp = (*front_ptr);
    int_list_t *prev = NULL;
    unsigned int n = 0;

    if (!(*front_ptr))
        return false;
    if (position == 0)
        return int_list_del_elem_at_front(front_ptr);
    while (tmp && n < position) {
        prev = tmp;
        tmp = tmp->next;
        n++;
    }
    if (tmp == NULL)
        return false;
    prev->next = tmp->next;
    free(tmp);
    return true;
}
