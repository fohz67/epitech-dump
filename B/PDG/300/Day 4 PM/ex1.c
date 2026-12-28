/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD04am
** File description:
** ex1.c
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>
#include "int_list.h"

bool int_list_add_elem_at_front(int_list_t **front_ptr, int elem)
{
    int_list_t *newNode = NULL;

    newNode = malloc(sizeof(int_list_t));
    if (!newNode)
        return false;
    newNode->value = elem;
    newNode->next = (*front_ptr);
    (*front_ptr) = newNode;
    return true;
}

void position_manager(int_list_t **front_ptr, unsigned int position,
    int_list_t *newNode)
{
    int_list_t *tmp = *front_ptr;
    unsigned int n = 0;

    if ((*front_ptr) == NULL) {
        (*front_ptr) = newNode;
    } else {
        while (tmp->next != NULL && n < position - 1) {
            tmp = tmp->next;
            n++;
        }
    }
    if (tmp->next != NULL) {
        newNode->next = tmp->next;
    }
    tmp->next = newNode;
}

bool int_list_add_elem_at_position(int_list_t **front_ptr, int elem,
    unsigned int position)
{
    int_list_t *newNode = NULL;
    unsigned int size = int_list_get_size((*front_ptr));

    if (position == 0)
        return int_list_add_elem_at_front(front_ptr, elem);
    newNode = malloc(sizeof(int_list_t));
    if (!newNode)
        return false;
    newNode->value = elem;
    newNode->next = NULL;
    if (size < position)
        return false;
    position_manager(front_ptr, position, newNode);
    return true;
}
