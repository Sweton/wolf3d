/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** go_main_menu
*/

#include "button.h"
#include "menu.h"

int vol_is_bottom(game_t *game, button_t *button)
{
    if (game->setting->volum <= VOLUME_MIN)
        return 1;
    else
        return 0;
}

int vol_is_max(game_t *game, button_t *button)
{
    if (game->setting->volum >= VOLUME_MAX)
        return 1;
    else
        return 0;
}

int set_txt_vol(game_t *game, button_t *button)
{
    free(button->txt);
    button->txt = my_itoa(game->setting->volum);
    sfText_setString(button->text, button->txt);
    return 0;
}
