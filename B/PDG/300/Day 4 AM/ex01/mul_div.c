/*
** EPITECH PROJECT, 2024
** B-PDG-300-TLS-3-1-PDGD04am
** File description:
** mul_div.c
*/

void mul_div_long(int a, int b, int *mul, int *div)
{
    if (b == 0) {
        *div = 42;
        *mul = 0;
        return;
    }
    *div = a / b;
    *mul = a * b;
}

void mul_div_short(int *a, int *b)
{
    int aT = *a;
    int bT = *b;

    mul_div_long(aT, bT, a, b);
}
