/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** full_sreen
*/

#include "my.h"

void set_fscreen(game_t *game)
{
    if (game->setting->is_full_screen == 1)
        game->setting->is_full_screen = 0;
    else
        game->setting->is_full_screen = 1;
    sfRenderWindow_destroy(game->window);
    game->window = def_window(game, "MarioFPS");
    game->window_size = sfRenderWindow_getSize(game->window);
    reset_scale(game);
}
