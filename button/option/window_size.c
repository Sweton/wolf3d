/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** window_size
*/

#include "my.h"
#include "menu.h"

void window_size_sub(game_t *game)
{
    setting_t *setting = game->setting;
    int x_size = 0;

    if (setting->is_full_screen == 0 &&
        setting->selected_size > 0)
        setting->selected_size -= 1;
    else
        return;
    x_size = setting->preset_size[setting->selected_size];
    game->window_size = (sfVector2u) {x_size, x_size * 9 / 16};
    sfRenderWindow_destroy(game->window);
    game->window = def_window(game, "MarioFPS");
    reset_scale(game);
}

void window_size_up(game_t *game)
{
    setting_t *setting = game->setting;
    int x_size = 0;

    if (setting->is_full_screen == 0 &&
        setting->selected_size < setting->nb_size - 1)
        setting->selected_size += 1;
    else
        return;
    x_size = setting->preset_size[setting->selected_size];;
    game->window_size = (sfVector2u) {x_size, x_size * 9 / 16};
    sfRenderWindow_destroy(game->window);
    game->window = def_window(game, "MarioFPS");
    reset_scale(game);
}
