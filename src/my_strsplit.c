/*
** EPITECH PROJECT, 2026
** strlib
** File description:
** my_strsplit
*/

#include <stdlib.h>

int my_strlen_sp(char const *str)
{
    int nbchar = 0;

    if (str == NULL)
        return 0;
    while (str[nbchar] != '\0')
        nbchar += 1;
    return nbchar;
}

int my_charinstr(char c, char *str)
{
    int nb_found = 0;

    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == c)
            nb_found += 1;
    return nb_found;
}

char *my_strndup(const char *str, int start, int end)
{
    char *n_str = malloc(sizeof(char) * (end - start + 1));

    if (n_str == NULL)
        return NULL;
    for (int i = (start + 1); i <= end; i++)
        n_str[i - (start + 1)] = str[i];
    n_str[end - start] = '\0';
    return n_str;
}

void my_strspilt_fill(char *str, char *delim, char **splited_str, int nb_word)
{
    int start = 0;
    int end = -1;
    int word_pos = 0;

    for (int pos = 0; str[pos] != '\0'; pos++) {
        if ((pos == 0 || my_charinstr(str[pos - 1], delim) == 1) &&
            my_charinstr(str[pos], delim) == 0)
            start = pos - 1;
        if (my_charinstr(str[pos], delim) == 0 &&
            (str[pos + 1] == '\0' || my_charinstr(str[pos + 1], delim) == 1))
            end = pos;
        if (end != -1) {
            splited_str[word_pos] = my_strndup(str, start, end);
            end = -1;
            word_pos += 1;
        }
    }
    if (word_pos == nb_word - 1)
        splited_str[word_pos] = my_strndup(str, start, my_strlen_sp(str));
}

char **my_strsplit(char *str, char *delim)
{
    int nb_word = 0;
    char **splited_str;

    if (str == NULL || delim == NULL)
        return NULL;
    for (int pos = 0; str[pos] != '\0'; pos++) {
        if (my_charinstr(str[pos], delim) == 0 &&
            (str[pos + 1] == '\0' || my_charinstr(str[pos + 1], delim) == 1))
            nb_word += 1;
    }
    splited_str = malloc(sizeof(char *) * (nb_word + 1));
    if (splited_str == NULL)
        return NULL;
    my_strspilt_fill(str, delim, splited_str, nb_word);
    splited_str[nb_word] = NULL;
    return splited_str;
}
