/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** init_shader
*/

#include "my.h"

void init_shader(game_t *game)
{
    sfRenderStates states = {
        .blendMode = sfBlendAdd,
        .shader = NULL,
        .texture = NULL,
        .transform = sfTransform_Identity};
    char *floor_text = my_strfuse(3, "asset/world/", game->map_theme, "/floor.png");

    game->floor_texture = sfTexture_createFromFile(
        floor_text, NULL);
    game->sky_texture = sfTexture_createFromFile(
        "asset/night_sky.png", NULL);
    game->floor_sky_shader = sfShader_createFromFile(NULL, NULL,
        "src/floor_sky.frag");
    game->floor_sky_rect = sfRectangleShape_create();
    sfRectangleShape_setSize(game->floor_sky_rect,
        (sfVector2f) {game->window_size.x, game->window_size.y});
    game->floor_sky_states = states;
}
