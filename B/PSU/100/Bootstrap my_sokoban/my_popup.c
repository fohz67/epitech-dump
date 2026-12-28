/*
** EPITECH PROJECT, 2022
** my_popup.c
** File description:
** my_popup.c
*/

#include <ncurses.h>
#include "./include/my.h"

int main(int ac, char **av)
{
    int i = 0;

    initscr();
    mvaddstr(LINES / 2, (COLS / 2) - (my_strlen(av[1]) / 2) + 1, av[1]);
    refresh();
    while (i == 0) {
        if (getch() == 32) {
            endwin();
            i = 1;
        }
    }
    return 0;
}
