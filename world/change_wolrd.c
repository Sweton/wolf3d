/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** open_world
*/

#include "my.h"
#include "entity.h"
#include "world.h"

char *choosed_world(game_t *game)
{
    switch (game->choosed_world) {
        case 1:
            return game->grass_map_path;
        case 2:
            return game->iced_map_path;
        case 3:
            return game->fire_map_path;
        default:
            return NULL;
    }
}

void open_world(game_t *game)
{
    char *choosed_map = choosed_world(game);

    while (game->entity != NULL)
        entity_destroy(game, game->entity, NULL);
    load_world(game, choosed_map);
    find_entity(game);
    if (!game->map)
        return;
}
