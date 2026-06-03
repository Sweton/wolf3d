/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** entity
*/

#include "my.h"
#include "player.h"
#include "entity.h"

int is_behind_a_wall(ray_t *ray, game_t *game)
{
    game->ray->id = ray->id;
    game->ray->block = 0;
    game->ray->angle_x = 2 * ray->id / (double)(game->window_size.x) - 1;
    game->ray->ray_dir_x = game->player->dir_x + game->player->cam_x *
        game->ray->angle_x;
    game->ray->ray_dir_y = game->player->dir_y + game->player->cam_y *
        game->ray->angle_x;
    game->ray->flt_pos_x = game->player->x;
    game->ray->flt_pos_y = game->player->y;
    game->ray->map_pos_x = (int)(game->ray->flt_pos_x);
    game->ray->map_pos_y = (int)(game->ray->flt_pos_y);
    cast_sigle_rays(game->ray, game);
    if (game->ray->eucli_dist < ray->distance)
        return 1;
    return 0;
}

void draw_entity(ray_t *ray, entity_t *entity, game_t *game)
{
    ray->spriteWidth = abs((int) (game->window_size.y / (ray->transform_y)))
        * 0.5 * (entity->world_x_size);
    ray->spriteScreenX = (int) ((game->window_size.x * 0.5)
        * (1 + ray->transform_x / ray->transform_y));
    ray->left_pos = -ray->spriteWidth * 0.5 + ray->spriteScreenX;
    ray->right_pos = ray->spriteWidth * 0.5 + ray->spriteScreenX;
    for (int stripe = ray->left_pos; stripe < ray->right_pos; stripe++) {
        ray->id = stripe;
        ray->hit_pos = ((double)(ray->id - ray->left_pos)
            / ray->spriteWidth * entity->text_x_size);
        if (ray->transform_y > 0 && stripe > 0 && stripe < game->window_size.x
            && is_behind_a_wall(ray, game) == 0)
            draw_rays(ray, game, entity->texture, entity->text_y_size);
    }
}

void calculate_entity_perspective(ray_t *ray, entity_t *entity, game_t *game)
{
    ray->face = 1;
    ray->map_pos_x = entity->x;
    ray->map_pos_y = entity->y;
    ray->side_dist_x = entity->x - game->player->x;
    ray->side_dist_y = entity->y - game->player->y;
    ray->distance = sqrt(ray->side_dist_x * ray->side_dist_x
        + ray->side_dist_y * ray->side_dist_y);
    ray->eucli_dist = ray->distance;
    ray->inv_det = 1.0 / (game->player->cam_x * game->player->dir_y
        - game->player->dir_x * game->player->cam_y);
    ray->transform_x = ray->inv_det * (game->player->dir_y * ray->side_dist_x
        - game->player->dir_x * ray->side_dist_y);
    ray->transform_y = ray->inv_det * (-game->player->cam_y * ray->side_dist_x
        + game->player->cam_x * ray->side_dist_y);
    ray->line_size = abs((int) (game->window_size.y / (ray->transform_y)))
        * 0.5;
    ray->point_up = -ray->line_size * 0.5 + game->window_size.y * 0.5
        + ray->line_size * 0.5 + ray->line_size * (1 - entity->world_y_size);
    ray->point_down = ray->line_size * 0.5 + game->window_size.y * 0.5
        + ray->line_size * 0.5;
}

void check_entity(game_t *game, entity_t **entity, entity_t **prev_entity)
{
    (*entity)->is_shootable = 0;
    if ((*entity)->pv < 0) {
        entity_destroy(game, (*entity), (*prev_entity));
        if ((*prev_entity) != NULL)
            (*entity) = ((*prev_entity)->next);
        else
            (*entity) = (game->entity);
    } else {
        (*prev_entity) = (*entity);
        (*entity) = ((*entity)->next);
    }
}

void draw_all_entity(game_t *game)
{
    ray_t *ray = game->entity_ray;
    entity_t *prev_entity = NULL;
    entity_t *entity = game->entity;
    entity_t **lst_entity = NULL;
    entity_t *shoot = NULL;

    while (entity != NULL)
        check_entity(game, &entity, &prev_entity);
    lst_entity = sort_entity(game);
    shoot = try_shoot(game->player, game);
    if (shoot != NULL)
        shoot->is_shootable = 1;
    for (int i = 0; lst_entity[i] != NULL; i++) {
        ray->entity = lst_entity[i];
        calculate_entity_perspective(ray, lst_entity[i], game);
        draw_entity(ray, lst_entity[i], game);
    }
}
