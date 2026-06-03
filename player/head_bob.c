/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** head_bob
*/

#include "player.h"

void bob_head(player_t *player, game_t *game)
{
    sfVector2f center = (sfVector2f) {game->window_size.x * 0.5,
        game->window_size.y * 0.5 * (1 + 0.25 *
            (fabs(player->vel.x) + fabs(player->vel.y)) *
            sin(game->setting->timer * 2))};

    sfView_setCenter(player->view, center);
    sfRenderWindow_setView(game->window, player->view);
}
