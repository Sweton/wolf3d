/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** handle_shader
*/

#include "my.h"
#include "player.h"

void handle_shader(game_t *game)
{
    sfVector2u win_size = sfRenderWindow_getSize(game->window);

    sfShader_setTextureUniform(game->floor_sky_shader, "floor_texture",
        game->floor_texture);
    sfShader_setTextureUniform(game->floor_sky_shader, "sky_texture",
        game->sky_texture);
    sfShader_setVec2Uniform(game->floor_sky_shader, "u_resolution",
        (sfGlslVec2) {win_size.x, win_size.y});
    sfShader_setVec2Uniform(game->floor_sky_shader, "cam",
        (sfGlslVec2) {game->player->cam_x, game->player->cam_y});
    sfShader_setVec2Uniform(game->floor_sky_shader, "dir",
        (sfGlslVec2) {game->player->dir_x, game->player->dir_y});
    sfShader_setVec2Uniform(game->floor_sky_shader, "pos",
        (sfGlslVec2) {game->player->x, game->player->y});
    game->floor_sky_states.shader = game->floor_sky_shader;
    sfRenderWindow_drawRectangleShape(game->window, game->floor_sky_rect,
        &(game->floor_sky_states));
}
