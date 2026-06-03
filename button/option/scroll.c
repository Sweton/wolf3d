/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** go_main_menu
*/

#include "button.h"
#include "menu.h"

void scroll(game_t *game)
{
    if (game->setting->can_scroll == 1)
        game->setting->can_scroll = 0;
    else
        game->setting->can_scroll = 1;
}
