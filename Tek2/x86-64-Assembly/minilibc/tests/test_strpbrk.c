/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_strpbrk.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <stdlib.h>
#include <string.h>

static const char *str = "Hello World";
static const char *str2 = "Bonjour tous le monde je suis gentil et mignon et je souhaite être votre amis";
static const char *empty = "";

Test(basics, strpbrk_hello_world)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(const char*, const char*) = dlsym(shared_lib, "strpbrk");

    cr_assert(my_strpbrk(str, "WH") == strpbrk(str, "WH"), "The result was %s. Expected %s", my_strpbrk(str, "WH"), strpbrk(str, "WH"));
    dlclose(shared_lib);
}

Test(basics, strpbrk_null)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(const char*, const char*) = dlsym(shared_lib, "strpbrk");

    cr_assert(my_strpbrk(str, "abc") == strpbrk(str, "abc"), "The result was %s. Expected %s", my_strpbrk(str, "abc"), strpbrk(str, "abc"));
    dlclose(shared_lib);
}

Test(basics, strpbrk_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(const char*, const char*) = dlsym(shared_lib, "strpbrk");

    cr_assert(my_strpbrk(empty, "abc") == strpbrk(empty, "abc"), "The result was %s. Expected %s", my_strpbrk(empty, "abc"), strpbrk(empty, "abc"));
    dlclose(shared_lib);
}

Test(advanced, strpbrk_hello)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(const char*, const char*) = dlsym(shared_lib, "strpbrk");

    cr_assert(my_strpbrk(str2, "mignon") == strpbrk(str2, "mignon"), "The result was %s. Expected %s", my_strpbrk(str2, "mignon"), strpbrk(str2, "mignon"));
    dlclose(shared_lib);
}