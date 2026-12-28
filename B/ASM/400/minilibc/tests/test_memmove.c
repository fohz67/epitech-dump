/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_memmove.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <stdlib.h>
#include <string.h>

Test(basics, memmove_hello_world)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 12;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, void *source, size_t size);
    my_memmove = dlsym(shared_lib, "memmove");

    cr_assert(my_memmove(str, "World Hello", size) == memmove(str, "World Hello", size), "The result was %p. Expected %p", my_memmove(str, "World Hello", size), memmove(str, "World Hello", size));
    dlclose(shared_lib);
}

Test(basics, memmove_less_size)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 6;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, void *source, size_t size);
    my_memmove = dlsym(shared_lib, "memmove");

    cr_assert(my_memmove(str, "world", size) == memmove(str, "world", size), "The result was %p. Expected %p", my_memmove(str, "world", size), memmove(str, "world", size));
    dlclose(shared_lib);
}

Test(basics, memmove_greater_size)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 20;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, void *source, size_t size);
    my_memmove = dlsym(shared_lib, "memmove");

    cr_assert(my_memmove(str, "world", size) == memmove(str, "world", size), "The result was %p. Expected %p", my_memmove(str, "world", size), memmove(str, "world", size));
    dlclose(shared_lib);
}

Test(advanced, memmove_differs)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 20;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, void *source, size_t size);
    my_memmove = dlsym(shared_lib, "memmove");

    cr_assert(my_memmove(str + 3, str, 4) == memmove(str + 3, str, 4), "The result was %p. Expected %p", my_memmove(str + 3, str, 4), memmove(str + 3, str, 4));
    dlclose(shared_lib);
}