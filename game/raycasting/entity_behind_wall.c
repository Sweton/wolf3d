/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** entity_behind_wall
*/

#include "my.h"
#include "entity.h"

void entity_behind_wall(game_t *game, player_t *player, entity_t *entity)
{
    ray_t *ray = game->entity_ray;

    ray->map_pos_x = entity->x;
    ray->map_pos_y = entity->y;
    ray->side_dist_x = ray->map_pos_x - game->player->x;
    ray->side_dist_y = ray->map_pos_y - game->player->y;
    ray->distance = sqrt(ray->side_dist_x * ray->side_dist_x
        + ray->side_dist_y * ray->side_dist_y);
    ray->eucli_dist = ray->distance;
    game->ray->block = 0;
    game->ray->entity = NULL;
    game->ray->ray_dir_x = (-game->player->x + (ray->map_pos_x)) * 0.001;
    game->ray->ray_dir_y = (-game->player->y + (ray->map_pos_y)) * 0.001;
    game->ray->flt_pos_x = game->player->x;
    game->ray->flt_pos_y = game->player->y;
    game->ray->map_pos_x = (int)(game->ray->flt_pos_x);
    game->ray->map_pos_y = (int)(game->ray->flt_pos_y);
    cast_sigle_rays(game->ray, game);
    if (ray->eucli_dist < game->ray->eucli_dist && entity->ia != NULL)
        entity->ia(entity, game);
}

void all_entity_behind_wall(game_t *game, player_t *player)
{
    entity_t *entity = game->entity;

    while (entity != NULL) {
        entity_behind_wall(game, player, entity);
        entity = entity->next;
    }
}
