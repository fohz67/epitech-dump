/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_strrchr.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <string.h>
#include <stdlib.h>

Test(basics, strrchr_hello_world)
{
    char *str = malloc(sizeof(char) * 11 + 1);
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(const char*, int);
    my_strrchr = dlsym(shared_lib, "strrchr");

    strcpy(str, "Hello World");
    cr_assert(my_strrchr(str, 'l') == strrchr(str, 'l'), "The result was %s. Expected %s", my_strrchr(str, 'l'), strrchr(str, 'l'));
    free(str);
    dlclose(shared_lib);
}

Test(basics, strrchr_null)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(const char*, int);
    my_strrchr = dlsym(shared_lib, "strrchr");

    cr_assert(my_strrchr("", 'l') == NULL, "The result was %s. Expected %s", my_strrchr("", 'l'), NULL);
    dlclose(shared_lib);
}

Test(basics, strrchr_not_contains)
{
    char *str = malloc(sizeof(char) * 11 + 1);
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(const char*, int);
    my_strrchr = dlsym(shared_lib, "strrchr");

    strcpy(str, "Hello World");
    cr_assert(my_strrchr(str, '_') == strrchr(str, '_'), "The result was %s. Expected %s", my_strrchr(str, '_'), strrchr(str, '_'));
    free(str);
    dlclose(shared_lib);
}

Test(advanced, strrchr_end)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(const char*, int) = dlsym(shared_lib, "strrchr");

    cr_assert(my_strrchr("Hello world", '\0') == strrchr("Hello world", '\0'), "The result was %s. Expected %s", my_strrchr("Hello world", '\0'), strrchr("Hello world", '\0'));
    dlclose(shared_lib);
}

Test(advanced, strrchr_null)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(const char*, int) = dlsym(shared_lib, "strrchr");

    cr_assert(my_strrchr("", '\0') == strrchr("", '\0'), "The result was %s. Expected %s", my_strrchr("", '\0'), strrchr("", '\0'));
    dlclose(shared_lib);
}