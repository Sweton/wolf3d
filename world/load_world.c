/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** parse_maps - read map dimensions from file
*/

#include "world.h"
#include "my.h"

char *get_cleanline(FILE *file)
{
    char *buffer = NULL;
    size_t size = 0;
    int len = 0;

    if (getline(&buffer, &size, file) == -1) {
        free(buffer);
        return NULL;
    }
    len = my_strlen(buffer);
    if (buffer[len - 1] == '\n')
        buffer[len - 1] = '\0';
    return buffer;
}

void handle_param(game_t *game, char **line, int x, int y)
{
    char *arg = my_strclean(line[x], " \t\n");

    if (my_strisnum(arg))
        game->map[y][x] = atoi(arg);
    else
        if (my_strlen(arg) == 1)
            game->map[y][x] = arg[0];
        else
            game->map[y][x] = 0;
}

void create_world(game_t *game, char *path)
{
    FILE *f = fopen(path, "r");
    char *buffer = NULL;
    char **line = NULL;

    get_cleanline(f);
    buffer = get_cleanline(f);
    game->map = malloc(sizeof(int *) * game->map_height);
    for (int y = 0; y < game->map_height; y++) {
        game->map[y] = malloc(sizeof(int) * game->map_width);
        line = my_strsplit(buffer, ",");
        for (int x = 0; x < game->map_width; x++) {
            handle_param(game, line, x, y);
        }
        buffer = get_cleanline(f);
    }
}

int check_map(FILE *f, int *width, int *height)
{
    char **line = NULL;
    char *buffer = get_cleanline(f);

    while (buffer != NULL) {
        line = my_strsplit(buffer, ",");
        if ((*width) == 0)
            (*width) = my_arrlen(line);
        if ((*width) != my_arrlen(line))
            return 84;
        (*height) += 1;
        buffer = get_cleanline(f);
    }
    return 0;
}

int load_world(game_t *game, char *path)
{
    FILE *f = fopen(path, "r");
    char *buffer = NULL;
    int height = 0;
    int width = 0;

    if (f == NULL) {
        printf("Error can't load map ;(\n");
        return 84;
    }
    game->map_theme = get_cleanline(f);
    if (check_map(f, &width, &height) == 84)
        return 84;
    fclose(f);
    game->map_width = width;
    game->map_height = height;
    create_world(game, path);
    return 0;
}
