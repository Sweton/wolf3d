/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** close_game
*/

#include "button.h"

void close_game(game_t *game)
{
    sfRenderWindow_close(game->window);
}
