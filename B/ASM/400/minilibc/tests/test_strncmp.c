/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_strncmp.c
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

Test(basics, strncmp_hello_world)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp) (const char*, const char*, size_t)= dlsym(shared_lib, "strncmp");

    cr_assert(my_strncmp(str, str2, 5) == strncmp(str, str2, 5), "The result was %d. Expected %d", my_strncmp(str, str2, 5), strncmp(str, str2, 5));
    dlclose(shared_lib);
}

Test(basics, strncmp_not_same_size)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp) (const char*, const char*, size_t)= dlsym(shared_lib, "strncmp");

    cr_assert(my_strncmp(str, str2, 2) == strncmp(str, str2, 2), "The result was %d. Expected %d", my_strncmp(str, str2, 2), strncmp(str, str2, 2));
    dlclose(shared_lib);
}

Test(basics, strncmp_not_contains)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp) (const char*, const char*, size_t)= dlsym(shared_lib, "strncmp");

    cr_assert(my_strncmp(str, not, 1) == strncmp(str, not, 1), "The result was %d. Expected %d", my_strncmp(str, not, 1), strncmp(str, not, 1));
    dlclose(shared_lib);
}

Test(basics, strncmp_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp) (const char*, const char*, size_t)= dlsym(shared_lib, "strncmp");

    cr_assert(my_strncmp(empty, not, 1) == strncmp(empty, not, 1), "The result was %d. Expected %d", my_strncmp(empty, not, 1), strncmp(empty, not, 1));
    dlclose(shared_lib);
}

Test(basics, strncmp_empty_2)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp) (const char*, const char*, size_t)= dlsym(shared_lib, "strncmp");

    cr_assert(my_strncmp(not, empty, 0) == strncmp(not, empty, 0), "The result was %d. Expected %d", my_strncmp(not, empty, 0), strncmp(not, empty, 0));
    dlclose(shared_lib);
}

Test(basics, strncmp_empty_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp) (const char*, const char*, size_t)= dlsym(shared_lib, "strncmp");

    cr_assert(my_strncmp(empty, empty, 0) == strncmp(empty, empty, 0), "The result was %d. Expected %d", my_strncmp(empty, empty, 0), strncmp(empty, empty, 0));
    dlclose(shared_lib);
}