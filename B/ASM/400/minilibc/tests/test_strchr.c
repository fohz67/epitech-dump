/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_strchr.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <string.h>
#include <stdlib.h>

Test(basics, strchr_hello_world)
{
    char *str = malloc(sizeof(char) * 11 + 1);
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(const char*, int);
    my_strchr = dlsym(shared_lib, "strchr");

    strcpy(str, "Hello World");
    cr_assert(my_strchr(str, 'l') == strchr(str, 'l'), "The result was %s. Expected %s", my_strchr(str, 'l'), strchr(str, 'l'));
    free(str);
    dlclose(shared_lib);
}

Test(basics, strchr_null)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(const char*, int);
    my_strchr = dlsym(shared_lib, "strchr");

    cr_assert(my_strchr("", 'l') == NULL, "The result was %s. Expected %s", my_strchr("", 'l'), NULL);
    dlclose(shared_lib);
}

Test(basics, strchr_not_contains)
{
    char *str = malloc(sizeof(char) * 11 + 1);
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(const char*, int);
    my_strchr = dlsym(shared_lib, "strchr");

    strcpy(str, "Hello World");
    cr_assert(my_strchr(str, '_') == strchr(str, '_'), "The result was %s. Expected %s", my_strchr(str, '_'), strchr(str, '_'));
    free(str);
    dlclose(shared_lib);
}