/*
** EPITECH PROJECT, 2024
** MiniLibC
** File description:
** my_strcspn.c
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

Test(basics, strcspn_hello_world)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(const char*, const char*) = dlsym(shared_lib, "strcspn");

    cr_assert(my_strcspn(str, find) == strcspn(str, find), "The result was %d. Expected %d", my_strcspn(str, find), strcspn(str, find));
    dlclose(shared_lib);
}

Test(basics, strcspn_null)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(const char*, const char*) = dlsym(shared_lib, "strcspn");

    cr_assert(my_strcspn(empty, find) == strcspn(empty, find), "The result was %s. Expected %s", my_strcspn(empty, find), strcspn(empty, find));
    dlclose(shared_lib);
}

Test(basics, strcspn_not_contains)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(const char*, const char*) = dlsym(shared_lib, "strcspn");

    cr_assert(my_strcspn(str, find2) == strcspn(str, find2), "The result was %s. Expected %s", my_strcspn(str, find2), strcspn(str, find2));
    dlclose(shared_lib);
}

Test(advanced, strcspn_hello_world)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(const char*, const char*) = dlsym(shared_lib, "strcspn");

    cr_assert(my_strcspn(str2, find2) == strcspn(str2, find2), "The result was %s. Expected %s", my_strcspn(str2, find2), strcspn(str2, find2));
    dlclose(shared_lib);
}

Test(advanced, strcspn_find_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(const char*, const char*) = dlsym(shared_lib, "strcspn");

    cr_assert(my_strcspn(str2, empty) == strcspn(str2, empty), "The result was %s. Expected %s", my_strcspn(str2, empty), strcspn(str2, empty));
    dlclose(shared_lib);
}

Test(advanced, strcspn_empty)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(const char*, const char*) = dlsym(shared_lib, "strcspn");

    cr_assert(my_strcspn(empty, empty) == strcspn(empty, empty), "The result was %s. Expected %s", my_strcspn(empty, empty), strcspn(empty, empty));
    dlclose(shared_lib);
}

Test(advanced, strcspn_empty_2)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(const char*, const char*) = dlsym(shared_lib, "strcspn");

    cr_assert(my_strcspn("A test", "") == strcspn("A test", ""), "The result was %s. Expected %s", my_strcspn("A test", ""), strcspn("A test", ""));
    dlclose(shared_lib);
}

Test(advanced, strcspn_same_string)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(const char*, const char*) = dlsym(shared_lib, "strcspn");

    cr_assert(my_strcspn("A test.", "A test.") == strcspn("A test.", "A test."), "The result was %s. Expected %s", my_strcspn("A test.", "A test."), strcspn("A test.", "A test."));
    dlclose(shared_lib);
}

Test(advanced, strcspn_same_string_2)
{
    void *shared_lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(const char*, const char*) = dlsym(shared_lib, "strcspn");

    cr_assert(my_strcspn("Another test...", "Another test...") == strcspn("Another test...", "Another test..."), "The result was %s. Expected %s", my_strcspn("Another test...", "Another test..."), strcspn("Another test...", "Another test..."));
    dlclose(shared_lib);
}