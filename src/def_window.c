/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** def_window
*/

#include "my.h"

sfRenderWindow *def_window(game_t *game, char *name)
{
    int x_size = game->setting->preset_size[game->setting->selected_size];
    sfVideoMode mode = {x_size, x_size * 9 / 16, 64};
    sfRenderWindow *window;

    if (game->setting->is_full_screen == 1)
        window = sfRenderWindow_create(*sfVideoMode_getFullscreenModes(NULL),
            name, sfTitlebar + sfClose + sfFullscreen, NULL);
    else
        window = sfRenderWindow_create(mode, name, sfTitlebar + sfClose, NULL);
    sfRenderWindow_setFramerateLimit(window, game->setting->frame_rate);
    return window;
}
