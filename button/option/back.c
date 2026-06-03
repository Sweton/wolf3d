/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** go_main_menu
*/

#include "button.h"
#include "menu.h"

void back(game_t *game)
{
    if (game->menu->previous_menu_id == -1)
        sfSprite_setTextureRect(game->menu->sp_launch_bg,
            (sfIntRect) {0, 0, 426, 240});
    game->menu->cur_menu_id = game->menu->previous_menu_id;
    open_menu(game->menu);
}
