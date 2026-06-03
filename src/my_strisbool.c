/*
** EPITECH PROJECT, 2026
** my_stris_alpha
** File description:
** say if is a alpha str
*/

#include <stdlib.h>
#include <string.h>

int compare_two_char(char c1, char c2)
{
    if ('A' <= c1 && c1 <= 'Z')
        c1 += 32;
    if ('A' <= c2 && c2 <= 'Z')
        c2 += 32;
    if (c1 == c2)
        return 1;
    return 0;
}

int my_strcasecmp(char const *s1, char const *s2)
{
    if (s1 == NULL || s2 == NULL || strlen(s1) != strlen(s2))
        return 84;
    for (int letter = 0; s1[letter] != '\0' && s2[letter] != '\0'; letter++) {
        if (compare_two_char(s1[letter], s2[letter]) == 0)
            return s1[letter] - s2[letter];
    }
    return 0;
}

int my_strisbool(char const *str)
{
    if (my_strcasecmp(str, "true") != 0 && my_strcasecmp(str, "false") != 0)
        return 0;
    return 1;
}
