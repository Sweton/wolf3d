/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** resume_game
*/

#include "button.h"
#include "menu.h"

void param_game(game_t *game)
{
    if (game->menu->cur_menu_id == -1)
        sfSprite_setTextureRect(game->menu->sp_launch_bg,
            (sfIntRect) {426, 0, 852, 240});
    game->menu->previous_menu_id = game->menu->cur_menu_id;
    game->menu->cur_menu_id = 2;
    open_menu(game->menu);
}
