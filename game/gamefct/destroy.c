/*
** EPITECH PROJECT, 2026
** G-ING-200-LIL-2-1-myworld-8
** File description:
** destroy
*/

#include "my.h"
#include "button.h"
#include "preset.h"
#include "entity.h"
#include "clock.h"
#include "map.h"
#include "menu.h"

void destroy_all_button(game_t *game)
{
    if (game->menu->cur_menu != NULL)
        menu_destroy(game->menu->cur_menu);
    sfFont_destroy(game->menu->btn_font);
    sfTexture_destroy(game->menu->btn_text);
    sfMusic_destroy(game->menu->soud_menu);
    sfMusic_destroy(game->menu->btn_clicked);
}

void destroy_all_entity(game_t *game)
{
    free(game->entity_ray);
    for (int i = 0; entity_preset[i].what_type != 0; i++)
        sfTexture_destroy(game->entity_texture[i]);
    while (game->entity != NULL)
        entity_destroy(game, game->entity, NULL);
    free(game->entity_texture);
}

void destroy_game(game_t *game)
{
    sfRenderWindow_destroy(game->window);
    destroy_hud(game);
    free(game->player);
    free(game->ray);
    sfTexture_destroy(game->placeholder);
    clock_destroy(game->clock_fps);
    sfVertexArray_destroy(game->vertex);
    for (int i = 0; game->wall_texture[i] != NULL; i++)
        sfTexture_destroy(game->wall_texture[i]);
    free(game->wall_texture);
    sfShader_destroy(game->floor_sky_shader);
    sfTexture_destroy(game->sky_texture);
    sfTexture_destroy(game->floor_texture);
    sfRectangleShape_destroy(game->floor_sky_rect);
    destroy_all_entity(game);
    destroy_all_button(game);
    map_destroy(game->mini_map);
    sfMusic_destroy(game->game_music);
    free(game);
}
