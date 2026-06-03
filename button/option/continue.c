/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** new_game
*/

#include "button.h"
#include "menu.h"
#include "player.h"

void continue_game(game_t *game)
{
    load(game);
    sfMusic_stop(game->intro_music);
    sfMusic_play(game->game_music);
    game->menu->cur_menu_id = 0;
    game->menu->previous_menu_id = 1;
    open_menu(game->menu);
}
