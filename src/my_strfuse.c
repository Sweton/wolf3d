/*
** EPITECH PROJECT, 2026
** my_strfuse
** File description:
** fuse all str gived
*/

#include <stdarg.h>
#include "my.h"

char *my_strfuse(int nb_str, ...)
{
    char *str;
    char *n_str;
    va_list arg;

    va_start(arg, nb_str);
    str = my_strdup(va_arg(arg, char *));
    for (int i = 1; i < nb_str; i++) {
        n_str = my_strdup(str);
        free(str);
        str = my_strcat(n_str, va_arg(arg, char *));
        free(n_str);
    }
    va_end(arg);
    return str;
}
