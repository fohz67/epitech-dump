/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD04am
** File description:
** array1d2d.c
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stddef.h>

void array_1d_to_2d(const int *array, size_t height, size_t width, int ***res)
{
    int k = 0;
    int **intArray = NULL;

    intArray = malloc(sizeof(int *) * (int)height + 1);
    if (!res) {
        return;
    }
    for (int i = 0; i < (int)height; i++) {
        intArray[i] = malloc(sizeof(int **) * (int)width + 1);
        if (!intArray[i]) {
            return;
        }
        for (int j = 0; j < (int)width; j++) {
            intArray[i][j] = array[k];
            k++;
        }
    }
    *res = intArray;
}

void array_2d_free(int **array, size_t height, size_t width)
{
    for (int i = 0; i < height; i++) {
        free(array[i]);
    }
    free(array);
}
