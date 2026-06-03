/*
** EPITECH PROJECT, 2026
** G-PSU-200-LIL-2-1-minishell2-35
** File description:
** my_strclean
*/

#include <stdlib.h>

int my_charinstr_clean(char c, char *str)
{
    int nb_found = 0;

    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == c)
            nb_found += 1;
    return nb_found;
}

char *my_strclean(char *str, char *delimiter)
{
    int len = 0;
    char *cl_str = NULL;
    int pos = 0;

    if (str == NULL || delimiter == NULL)
        return NULL;
    for (int i = 0; str[i] != '\0'; i++)
        if (my_charinstr_clean(str[i], delimiter) == 0)
            len += 1;
    cl_str = malloc(sizeof(char) * (len + 1));
    for (int i = 0; str[i] != '\0'; i++)
        if (my_charinstr_clean(str[i], delimiter) == 0) {
            cl_str[pos] = str[i];
            pos += 1;
        }
    cl_str[len] = '\0';
    return cl_str;
}
