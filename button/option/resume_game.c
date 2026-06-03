/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** resume_game
*/

#include "button.h"
#include "menu.h"

void resume_game(game_t *game)
{
    if (game->menu->cur_menu != NULL) {
        game->menu->cur_menu_id = 0;
        menu_destroy(game->menu->cur_menu);
        game->menu->cur_menu = NULL;
        sfMusic_stop(game->setting_music);
        sfMusic_play(game->game_music);
    }
}
