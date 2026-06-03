/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** go_main_menu
*/

#include "button.h"
#include "menu.h"

int check_scroll_off(game_t *game, button_t *button)
{
    if (game->setting->can_scroll == 1)
        return 0;
    else
        return 1;
}

int check_goombaphob(game_t *game, button_t *button)
{
    if (game->setting->goombaphob == 1)
        return 0;
    else
        return 1;
}
