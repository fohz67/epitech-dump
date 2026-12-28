/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD04am
** File description:
** ex0.c
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>
#include "int_list.h"

bool int_list_add_elem_at_back(int_list_t **front_ptr, int elem)
{
    int_list_t *newNode = NULL;
    int_list_t *tmp = *front_ptr;

    newNode = malloc(sizeof(int_list_t));
    if (!newNode)
        return false;
    newNode->value = elem;
    newNode->next = NULL;
    if ((*front_ptr) == NULL) {
        (*front_ptr) = newNode;
    } else {
        while (tmp->next != NULL)
            tmp = tmp->next;
        tmp->next = newNode;
    }
    return true;
}

void int_list_dump(int_list_t *list)
{
    int_list_t *tmp = list;

    while (tmp) {
        printf("%d\n", tmp->value);
        tmp = tmp->next;
    }
}

unsigned int int_list_get_size(int_list_t *list)
{
    int_list_t *tmp = list;
    int size = 0;

    while (tmp) {
        size++;
        tmp = tmp->next;
    }
    return size;
}

bool int_list_is_empty(int_list_t *list)
{
    if (list == NULL || int_list_get_size(list) == 0)
        return true;
    return false;
}

void int_list_clear(int_list_t **front_ptr)
{
    int_list_t *tmp = NULL;

    while ((*front_ptr)) {
        tmp = (*front_ptr);
        (*front_ptr) = (*front_ptr)->next;
        free(tmp);
    }
}
