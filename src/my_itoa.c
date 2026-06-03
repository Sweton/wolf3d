/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** my_itoa
*/

#include "my.h"

void write_nb_in_array(int nb, char *string, int div)
{
    int j = 0;

    if (nb == 0) {
        string[j] = '0';
        j++;
    }
    while (div > 0) {
        string[j] = (nb / div) + '0';
        nb %= div;
        div /= 10;
        j++;
    }
    string[j] = '\0';
}

char *my_itoa(int nb)
{
    char *string;
    int div = 1;
    int len = 1;

    while (div <= nb / 10) {
        div *= 10;
        len++;
    }
    string = malloc(sizeof(char) * (len + 1));
    if (!string)
        return NULL;
    write_nb_in_array(nb, string, div);
    return string;
}
