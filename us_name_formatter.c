/*
** EPITECH PROJECT, 2020
** FazzBizz
** File description:
** FazzBizz
*/

#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_capitalize(char **str, int i, int f)
{
    if (str[1][i] <= 90 && str[1][i] >= 65 && f == 0) {
        my_putchar(str[1][i]);
        i++;
    }
    if (str[1][i] >= 97 && str[1][i] <= 122 && f == 1) {
        my_putchar(str[1][i] - 32);
        i++;
    }
    return i;
}

void surname(char **str, int i)
{
    for (i; str[1][i] != '\0'; i++) {
        if (str[1][i] <= 90 && str[1][i] >= 65) {
            my_putchar(str[1][i] + 32);
        }
        else
            my_putchar(str[1][i]);
    }
}

void usnameformatter (char **str)
{
    int i = 0;

    if (str[1][i + 2] != ' ') {
    i = my_capitalize(str, i, 0);
    for (i; str[1][i] != ' '; i++) {
        if (str[1][i] <= 97 && str[1][i] >= 65)
            my_putchar(str[1][i] + 32);
        else
            my_putchar(str[1][i]);
    }
    my_putchar(' ');
    i++;
    }
    else
        for (i; i < 3; i++) {
            if (str[1][i] <= 90 && str[1][i] >= 65)
                my_putchar(str[1][i]);
            if (str[1][i] >= 97 && str[1][i] <= 122)
                my_putchar(str[1][i] - 32);
            }
    for (i; str[1][i] == ' '; i++) {
    }
    if (str[1][i + 1] == ' ') {
        my_capitalize(str, i, 1);
        my_putchar('.');
        i++;
        for (i; str[1][i] == ' '; i++){}
    }
    my_putchar(' ');
    i = my_capitalize(str, i, 0);
    surname(str, i);
}

int main(int ac, char **av)
{
    if (ac == 1) {
        write(2, "Usage: USNameFormatter string\n", 30);
        return 84;
    }
    usnameformatter(av);
    my_putchar('\n');
}