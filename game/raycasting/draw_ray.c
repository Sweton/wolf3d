/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** draw_ray
*/

#include "my.h"
#include "entity.h"

sfColor chose_shadow(ray_t *ray, game_t *game)
{
    sfColor color = sfWhite;

    if (is_wall(game, ray->map_pos_x, ray->map_pos_y) == -1)
        color = sfTransparent;
    if (ray->entity != NULL && ray->entity->status == 1)
        color = sfColor_fromRGB(208, 28, 31);
    if (ray->entity != NULL && ray->entity->status == 2)
        color = sfColor_fromRGB(63, 208, 212);
    if (ray->face == 0) {
        color.r *= 0.5;
        color.g *= 0.5;
        color.b *= 0.5;
    }
    if (ray->eucli_dist > 1 &&
        (ray->entity == NULL || ray->entity->is_shootable == 0)) {
        color.r /= ray->eucli_dist;
        color.g /= ray->eucli_dist;
        color.b /= ray->eucli_dist;
    }
    return color;
}

void draw_rays(ray_t *ray, game_t *game, sfTexture *texture, int y_size)
{
    sfVertex ray1;
    sfRenderStates state = sfRenderStates_default();

    sfVertexArray_clear(game->vertex);
    ray1 = (sfVertex) {
        .position = (sfVector2f) {ray->id, ray->point_up},
        .color = chose_shadow(ray, game),
        .texCoords = (sfVector2f) {ray->hit_pos, 0}};
    sfVertexArray_append(game->vertex, ray1);
    ray1.position = (sfVector2f) {ray->id, ray->point_down};
    ray1.texCoords = (sfVector2f) {ray->hit_pos, y_size};
    sfVertexArray_append(game->vertex, ray1);
    sfVertexArray_setPrimitiveType(game->vertex, sfLinesStrip);
    state.texture = texture;
    sfRenderWindow_drawVertexArray(game->window, game->vertex, &state);
}
