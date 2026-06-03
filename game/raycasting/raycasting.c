/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** raycasting
*/

#include "my.h"
#include "player.h"

sfTexture *choose_texture(ray_t *ray, game_t *game)
{
    for (int i = 1; game->wall_texture[i - 1] != NULL && i <= ray->block; i++) {
        if (i == ray->block)
            return game->wall_texture[i - 1];
    }
    return game->placeholder;
}

void find_direction(ray_t *ray)
{
    ray->dlt_dist_x = sqrt(1 + (ray->ray_dir_y * ray->ray_dir_y) /
        (ray->ray_dir_x * ray->ray_dir_x));
    ray->dlt_dist_y = sqrt(1 + (ray->ray_dir_x * ray->ray_dir_x) /
        (ray->ray_dir_y * ray->ray_dir_y));
    if (ray->ray_dir_x < 0) {
        ray->step_x = -1;
        ray->side_dist_x = (ray->flt_pos_x - ray->map_pos_x) * ray->dlt_dist_x;
    } else {
        ray->step_x = 1;
        ray->side_dist_x = (ray->map_pos_x + 1.0 - ray->flt_pos_x) *
            ray->dlt_dist_x;
    }
    if (ray->ray_dir_y < 0) {
        ray->step_y = -1;
        ray->side_dist_y = (ray->flt_pos_y - ray->map_pos_y) * ray->dlt_dist_y;
    } else {
        ray->step_y = 1;
        ray->side_dist_y = (ray->map_pos_y + 1.0 - ray->flt_pos_y) *
            ray->dlt_dist_y;
    }
}

void get_ray_dist_and_size(ray_t *ray, game_t *game)
{
    if (ray->face == 0)
        ray->eucli_dist = (ray->side_dist_x - ray->dlt_dist_x);
    else
        ray->eucli_dist = (ray->side_dist_y - ray->dlt_dist_y);
    ray->distance = ray->eucli_dist /
        sqrt(powl(ray->ray_dir_y, 2) + powl(ray->ray_dir_x, 2));
    ray->line_size = (int)round((game->window_size.y * 2) /
        (2 * ray->distance * game->player->cam_line));
    if (ray->face == 0)
        ray->hit_pos = ray->flt_pos_y + ray->distance * ray->ray_dir_y;
    else
        ray->hit_pos = ray->flt_pos_x + ray->distance * ray->ray_dir_x;
    ray->hit_pos -= floor((ray->hit_pos));
    ray->hit_pos *= 16;
}

void cast_sigle_rays(ray_t *ray, game_t *game)
{
    find_direction(ray);
    while (ray->block == 0) {
        if (ray->side_dist_x < ray->side_dist_y) {
            ray->side_dist_x += ray->dlt_dist_x;
            ray->map_pos_x += ray->step_x;
            ray->face = 0;
        } else {
            ray->side_dist_y += ray->dlt_dist_y;
            ray->map_pos_y += ray->step_y;
            ray->face = 1;
        }
        ray->block = is_wall(game, ray->map_pos_x, ray->map_pos_y);
    }
    get_ray_dist_and_size(ray, game);
}

void cast_all_rays(game_t *game)
{
    game->ray->entity = NULL;
    for (int x = 1; x <= game->window_size.x; x++) {
        game->ray->id = x;
        game->ray->block = 0;
        game->ray->angle_x = 2 * x / (double)(game->window_size.x) - 1;
        game->ray->ray_dir_x = game->player->dir_x + game->player->cam_x *
            game->ray->angle_x;
        game->ray->ray_dir_y = game->player->dir_y + game->player->cam_y *
            game->ray->angle_x;
        game->ray->flt_pos_x = game->player->x;
        game->ray->flt_pos_y = game->player->y;
        game->ray->map_pos_x = (int)(game->ray->flt_pos_x);
        game->ray->map_pos_y = (int)(game->ray->flt_pos_y);
        cast_sigle_rays(game->ray, game);
        game->ray->point_up = -game->ray->line_size * 0.5
            + game->window_size.y * 0.5;
        game->ray->point_down = game->ray->line_size * 0.5
            + game->window_size.y * 0.5;
        draw_rays(game->ray, game, choose_texture(game->ray, game), 16);
    }
}
