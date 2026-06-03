/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** raycasting
*/

#include "my.h"
#include "player.h"
#include "entity.h"

void shoot_find_enemy(ray_t *ray, game_t *game)
{
    find_direction(ray);
    while (ray->block == 0 && ray->entity == NULL) {
        if (ray->side_dist_x < ray->side_dist_y) {
            ray->side_dist_x += ray->dlt_dist_x * 0.015625;
            ray->flt_pos_x += ray->step_x * 0.015625;
            ray->face = 0;
        } else {
            ray->side_dist_y += ray->dlt_dist_y * 0.015625;
            ray->flt_pos_y += ray->step_y * 0.015625;
            ray->face = 1;
        }
        ray->entity = is_entity(ray->flt_pos_x, ray->flt_pos_y, game);
        ray->block = is_wall(game, (int) ray->flt_pos_x, (int) ray->flt_pos_y);
    }
    get_ray_dist_and_size(ray, game);
}

void amply_weapon(ray_t *ray, weapon_t *weapon)
{
    if (ray->eucli_dist > weapon->range)
        return;
    printf("touch\n");
    ray->entity->pv -= weapon->damage;
}

entity_t *try_shoot(player_t *player, game_t *game)
{
    player->ray->entity = NULL;
    player->ray->id = game->window_size.x * 0.5;
    player->ray->block = 0;
    player->ray->angle_x = 2 * player->ray->id /
        (double)(game->window_size.x) - 1;
    player->ray->ray_dir_x = player->dir_x + player->cam_x *
        player->ray->angle_x;
    player->ray->ray_dir_y = player->dir_y + player->cam_y *
        player->ray->angle_x;
    player->ray->flt_pos_x = player->x;
    player->ray->flt_pos_y = player->y;
    player->ray->map_pos_x = (int)(player->ray->flt_pos_x);
    player->ray->map_pos_y = (int)(player->ray->flt_pos_y);
    shoot_find_enemy(player->ray, game);
    return player->ray->entity;
}
