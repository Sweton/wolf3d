/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** is_wall
*/

#include "my.h"
#include "game.h"

int is_wall(game_t *game, int x, int y)
{
    if (x < 0 || y < 0 || x >= game->map_width || y >= game->map_height)
        return -1;
    if (game->map[y][x] == 'P')
        return 0;
    return game->map[y][x];
}
