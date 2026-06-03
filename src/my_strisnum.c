/*
** EPITECH PROJECT, 2026
** my_stris_alpha
** File description:
** say if is a alpha str
*/

#include <stdlib.h>

int my_strisnum(char const *str)
{
    int letter = 0;

    for (letter = 0; str[letter] != '\0'; letter++)
        if (('0' > str[letter] || str[letter] > '9'))
            return 0;
    return 1;
}
