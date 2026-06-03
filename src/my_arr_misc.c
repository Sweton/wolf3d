/*
** EPITECH PROJECT, 2026
** my_arrfree
** File description:
** free all array with the str inside
*/

#include <stdlib.h>

int my_arrlen(char **array)
{
    int len = 0;

    if (array == NULL)
        return 0;
    while (array[len] != NULL)
        len += 1;
    return len;
}

void my_arrfree(char **array)
{
    if (array == NULL)
        return;
    for (int i = 0; array[i] != NULL; i++)
        free(array[i]);
    free(array);
    return;
}
