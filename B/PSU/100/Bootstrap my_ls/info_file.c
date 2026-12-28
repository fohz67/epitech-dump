/*
** EPITECH PROJECT, 2022
** info_file.c
** File description:
** info_file
*/

#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>
#include <stdlib.h>
#include <dirent.h>
#include "my.h"

int type(struct stat sb)
{
    char type;

    switch (sb.st_mode & S_IFMT) {
    case S_IFDIR: type = 'd';
        break;
    case S_IFLNK: type = 'l';
        break;
    case S_IFREG: type = 'f';
        break;
    case S_IFBLK: type = 'b';
        break;
    case S_IFCHR: type = 'c';
        break;
    case S_IFIFO: type = 'p';
        break;
    case S_IFSOCK: type = 's';
    }
    return type;
}

void display(char type, struct stat sb, const char **av)
{
    my_put_str("Name: ") + my_put_str(av[1]);
    my_put_str("\nType: ") + my_put_char(type);
    my_put_str("\nInode: ") + my_put_long((long long int) sb.st_ino);
    my_put_str("\nHard Link: ") + my_put_long((long long int) sb.st_nlink);
    if (type != 'c')
        my_put_str("\nSize: ") + my_put_long((long long int) sb.st_size);
    else
        my_put_str("\nSize: ") + my_put_long((long long int) 0);
    my_put_str("\nAllocated space: ") +
    my_put_long((long long int) sb.st_blocks);
    if (type != 'c') {
        my_put_str("\nMinor: ") + my_put_str("N/A");
        my_put_str("\nMajor: ") + my_put_str("N/A");
    } else {
        my_put_str("\nMinor: ") + my_put_long((long long int) sb.st_dev / 256);
        my_put_str("\nMajor: ") + my_put_long((long long int) sb.st_dev % 256);
    }
    my_put_str("\nUID: ") + my_put_long((long long int) sb.st_uid);
    my_put_str("\nGID: ") +  my_put_long((long long int) sb.st_gid);
    my_put_char('\n');
}

int info_file(int ac, char **av)
{
    struct stat sb;
    char c;

    if (ac != 2) {
        return 84;
        exit(EXIT_FAILURE);
    }

    if (stat(av[1], &sb) == -1) {
        return 84;
        exit(EXIT_SUCCESS);
    }

    display(type(sb), sb, av);
    exit(EXIT_SUCCESS);

    return 0;
}

int main(int ac, char **av)
{
    return info_file(ac, av);
}
