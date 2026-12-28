/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_memset.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <dlfcn.h>
#include <stdlib.h>
#include <string.h>

Test(basics, memset_hello_world)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 12;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memset)(void *ptr, int value, size_t count) = dlsym(shared_lib, "memset");

    cr_assert(my_memset(str, 0, size) == memset(str, 0, size), "The result was %p. Expected %p", my_memset(str, 0, size), memset(str, 0, size));
    dlclose(shared_lib);
}

Test(basics, memset_with_size_0)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 0;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memset)(void *ptr, int value, size_t count) = dlsym(shared_lib, "memset");

    cr_assert(my_memset(str, 0, size) == memset(str, 0, size), "The result was %p. Expected %p", my_memset(str, 0, size), memset(str, 0, size));
    dlclose(shared_lib);
}

Test(basics, memset_with_char)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 2;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memset)(void *ptr, int value, size_t count) = dlsym(shared_lib, "memset");

    cr_assert(my_memset(str, 'A', size) == memset(str, 'A', size), "The result was %p. Expected %p", my_memset(str, 'A', size), memset(str, 'A', size));
    dlclose(shared_lib);
}

Test(advanced, memset_greater)
{
    char str[12] = "Hello World";
    size_t size = sizeof (char) * 2 * 12;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memset)(void *ptr, int value, size_t count) = dlsym(shared_lib, "memset");

    cr_assert(my_memset(str, 'A', size) == memset(str, 'A', size), "The result was %p. Expected %p", my_memset(str, 'A', size), memset(str, 'A', size));
    dlclose(shared_lib);
}

Test(advanced, memset_ptr_int_tab)
{
    int tab[5] = {0, 1, 2, 3, 4};
    size_t size = sizeof (int) * 5;
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memset)(void *ptr, int value, size_t count) = dlsym(shared_lib, "memset");

    cr_assert(my_memset(tab, 'A', size) == memset(tab, 'A', size), "The result was %p. Expected %p", my_memset(tab, 'A', size), memset(tab, 'A', size));
    dlclose(shared_lib);
}