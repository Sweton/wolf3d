/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** go_main_menu
*/

#include "button.h"
#include "menu.h"

int check_fullscreen(game_t *game, button_t *button)
{
    if (game->setting->is_full_screen == 1)
        return 0;
    else
        return 1;
}

int widow_is_bottom(game_t *game, button_t *button)
{
    if (game->setting->volum <= VOLUME_MIN)
        return 1;
    else
        return 0;
}

int window_is_max(game_t *game, button_t *button)
{
    if (game->setting->volum >= VOLUME_MAX)
        return 1;
    else
        return 0;
}

int set_txt_window(game_t *game, button_t *button)
{
    free(button->txt);
    button->txt = my_itoa(game->setting->volum);
    sfText_setString(button->text, button->txt);
    return 0;
}
