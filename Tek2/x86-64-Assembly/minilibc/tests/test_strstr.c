/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_strstr.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <string.h>
#include <stdlib.h>

static const char* str = "Hello World";
static const char* str2 = "Hello\nWorl\n\t\t\n\tto\tHello\tWorld";
static const char* find = "World";
static const char* find2 = "_";
static const char* empty = "";

Test(basics, strstr_hello_world)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(const char*, const char*) = dlsym(shared_lib, "strstr");

    cr_assert(my_strstr(str, find) == strstr(str, find), "The result was %s. Expected %s", my_strstr(str, find), strstr(str, find));
    dlclose(shared_lib);
}

Test(basics, strstr_null)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(const char*, const char*) = dlsym(shared_lib, "strstr");

    cr_assert(my_strstr(empty, find) == strstr(empty, find), "The result was %s. Expected %s", my_strstr(empty, find), strstr(empty, find));
    dlclose(shared_lib);
}

Test(basics, strstr_not_contains)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(const char*, const char*) = dlsym(shared_lib, "strstr");

    cr_assert(my_strstr(str, find2) == strstr(str, find2), "The result was %s. Expected %s", my_strstr(str, find2), strstr(str, find2));
    dlclose(shared_lib);
}

Test(advanced, strstr_hello_world)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(const char*, const char*) = dlsym(shared_lib, "strstr");

    cr_assert(my_strstr(str2, find2) == strstr(str2, find2), "The result was %s. Expected %s", my_strstr(str2, find2), strstr(str2, find2));
    dlclose(shared_lib);
}

Test(advanced, strstr_find_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(const char*, const char*) = dlsym(shared_lib, "strstr");

    cr_assert(my_strstr(str2, empty) == strstr(str2, empty), "The result was %s. Expected %s", my_strstr(str2, empty), strstr(str2, empty));
    dlclose(shared_lib);
}

Test(advanced, strstr_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(const char*, const char*) = dlsym(shared_lib, "strstr");

    cr_assert(my_strstr(empty, empty) == strstr(empty, empty), "The result was %s. Expected %s", my_strstr(empty, empty), strstr(empty, empty));
    dlclose(shared_lib);
}