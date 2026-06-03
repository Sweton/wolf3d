/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** maps parsing
*/

#ifndef MAPS_H_
    #define MAPS_H_

    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include "my.h"
    #include "game.h"

    #define MAX_MAP_SIZE 64
    #define TOKEN_SIZE 8
    #define LINE_SIZE (MAX_MAP_SIZE * 3)

typedef struct map_size_s {
    int width;
    int height;
} map_size_t;

typedef struct map_data_s {
    int **tiles;
    map_size_t size;
    char *theme;
} map_data_t;

int load_world(game_t *game, char *path);
int **load_map(const char *path, map_size_t *out_size);
map_data_t *load_map_data(const char *path);
int **alloc_map(map_size_t *size);
void destroy_map(int **map, int height);
void free_map_data(map_data_t *data);
int get_map_size(const char *path, map_size_t *size);
int fill_tiles(const char *path, int **map, map_size_t *size);
int check_extension(const char *path);
char *read_theme(const char *path);
void open_world(game_t *game);

#endif /* !MAPS_H_ */
