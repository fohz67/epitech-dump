/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_strcasecmp.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <stdlib.h>
#include <string.h>

static const char *str = "Hello World";
static const char *str2 = "Bonjour tous le monde je suis gentil et mignon et je souhaite être votre amis";
static const char *empty = "";

Test(basics, strcasecmp_hello_world)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int(*my_strcasecmp)(const char*, const char*) = dlsym(shared_lib, "strcasecmp");

    cr_assert(my_strcasecmp(str, "wORLD") == strcasecmp(str, "wORLD"), "The result was %s. Expected %s", my_strcasecmp(str, "wORLD"), strcasecmp(str, "wORLD"));
    dlclose(shared_lib);
}

Test(basics, strcasecmp_null)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcasecmp)(const char*, const char*) = dlsym(shared_lib, "strcasecmp");

    cr_assert(my_strcasecmp(str, "abc") == strcasecmp(str, "abc"), "The result was %s. Expected %s", my_strcasecmp(str, "abc"), strcasecmp(str, "abc"));
    dlclose(shared_lib);
}

Test(basics, strcasecmp_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int(*my_strcasecmp)(const char*, const char*) = dlsym(shared_lib, "strcasecmp");

    cr_assert(my_strcasecmp(empty, "abc") == strcasecmp(empty, "abc"), "The result was %s. Expected %s", my_strcasecmp(empty, "abc"), strcasecmp(empty, "abc"));
    dlclose(shared_lib);
}

Test(advanced, strcasecmp_hello)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    int(*my_strcasecmp)(const char*, const char*) = dlsym(shared_lib, "strcasecmp");

    cr_assert(my_strcasecmp(str2, "mignon") == strcasecmp(str2, "mignon"), "The result was %s. Expected %s", my_strcasecmp(str2, "mignon"), strcasecmp(str2, "mignon"));
    dlclose(shared_lib);
}