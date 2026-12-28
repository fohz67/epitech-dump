/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_strcmp.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <string.h>
#include <stdlib.h>

static const char *str = "Hello World";
static const char *str2 = "World";

static const char *not = "_";

static const char *empty = "";

Test(basics, strcmp_hello_world)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp) (const char*, const char*)= dlsym(shared_lib, "strcmp");

    cr_assert(my_strcmp(str, str2) == strcmp(str, str2), "The result was %d. Expected %d", my_strcmp(str, str2), strcmp(str, str2));
    dlclose(shared_lib);
}

Test(basics, strcmp_not_contains)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp) (const char*, const char*)= dlsym(shared_lib, "strcmp");

    cr_assert(my_strcmp(str, not) == strcmp(str, not), "The result was %d. Expected %d", my_strcmp(str, not), strcmp(str, not));
    dlclose(shared_lib);
}

Test(basics, strcmp_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp) (const char*, const char*)= dlsym(shared_lib, "strcmp");

    cr_assert(my_strcmp(empty, not) == strcmp(empty, not), "The result was %d. Expected %d", my_strcmp(empty, not), strcmp(empty, not));
    dlclose(shared_lib);
}

Test(basics, strcmp_empty_2)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp) (const char*, const char*)= dlsym(shared_lib, "strcmp");

    cr_assert(my_strcmp(not, empty) == strcmp(not, empty), "The result was %d. Expected %d", my_strcmp(not, empty), strcmp(not, empty));
    dlclose(shared_lib);
}

Test(basics, strcmp_empty_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp) (const char*, const char*)= dlsym(shared_lib, "strcmp");

    cr_assert(my_strcmp(empty, empty) == strcmp(empty, empty), "The result was %d. Expected %d", my_strcmp(empty, empty), strcmp(empty, empty));
    dlclose(shared_lib);
}