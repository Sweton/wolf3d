/*
** EPITECH PROJECT, 2025
** is_in_tty
** File description:
** check if is in tty mode
*/

#include "my.h"

char *find_env(char **env, char *key)
{
    char *result = NULL;

    for (int i = 0; env[i]; i++)
        if (strncmp(env[i], key, my_strlen(key)) == 0) {
            result = env[i];
            break;
        }
    return result;
}

int is_in_tty(char **env)
{
    if (!find_env(env, "DISPLAY=")) {
        write(2, "is in tty is can't open window\n,", 32);
        return 1;
    }
    for (int i = 0; env[i] != NULL; i++)
        if (strcmp(env[i], "XDG_SESSION_TYPE=tty") == 0){
            write(2, "is in tty is can't open window\n,", 32);
            return 1;
        }
    return 0;
}
