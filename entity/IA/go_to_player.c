/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** go_to_player
*/

#include "entity.h"

void go_to_player(entity_t *entity, game_t *game)
{
    if (game->entity_ray->eucli_dist < 4) {
        entity->x -= game->ray->ray_dir_x * 4;
        entity->y -= game->ray->ray_dir_y * 4;
    }
}
