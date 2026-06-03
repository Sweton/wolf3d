/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** change_map
*/

#include "my.h"
#include "world.h"

void set_grass_map(game_t *game)
{
    game->choosed_world = 1;
    open_world(game);
}

void set_ice_map(game_t *game)
{
    game->choosed_world = 2;
    open_world(game);
}

void set_fire_map(game_t *game)
{
    game->choosed_world = 3;
    open_world(game);
}
