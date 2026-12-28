/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_strlen.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <string.h>
#include <stdlib.h>

Test(basics, strlen_hello_world)
{
    char *str = malloc(sizeof(char) * 11 + 1);
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strlen)(const char*);
    my_strlen = dlsym(shared_lib, "strlen");

    strcpy(str, "Hello World");
    cr_assert(my_strlen(str) == strlen(str), "The result was %s. Expected %s", my_strlen(str), strlen(str));
    free(str);
    dlclose(shared_lib);
}

Test(basics, strlen_null)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strlen)(const char*);
    my_strlen = dlsym(shared_lib, "strlen");

    cr_assert(my_strlen("") == strlen(""), "The result was %s. Expected %s", my_strlen(""), strlen(""));
    dlclose(shared_lib);
}