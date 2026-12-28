/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_memcpy.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <stdlib.h>
#include <string.h>

Test(basics, memcpy_hello_world)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 12;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memcpy)(void *dest, void *source, size_t size);
    my_memcpy = dlsym(shared_lib, "memcpy");

    cr_assert(my_memcpy(str, "World Hello", size) == memcpy(str, "World Hello", size), "The result was %p. Expected %p", my_memcpy(str, "World Hello", size), memcpy(str, "World Hello", size));
    dlclose(shared_lib);
}

Test(basics, memcpy_less_size)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 6;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memcpy)(void *dest, void *source, size_t size);
    my_memcpy = dlsym(shared_lib, "memcpy");

    cr_assert(my_memcpy(str, "world", size) == memcpy(str, "world", size), "The result was %p. Expected %p", my_memcpy(str, "world", size), memcpy(str, "world", size));
    dlclose(shared_lib);
}

Test(basics, memcpy_greater_size)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 20;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memcpy)(void *dest, void *source, size_t size);
    my_memcpy = dlsym(shared_lib, "memcpy");

    cr_assert(my_memcpy(str, "world", size) == memcpy(str, "world", size), "The result was %p. Expected %p", my_memcpy(str, "world", size), memcpy(str, "world", size));
    dlclose(shared_lib);
}