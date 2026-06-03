/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** init_n_player
*/

#include "player.h"

void recup_from_previous(game_t *game, player_t *n_player)
{
    n_player->cur_weapon = game->player->cur_weapon;
    n_player->view = game->player->view;
    n_player->nb_weapon = game->player->nb_weapon;
    n_player->ray = game->player->ray;
}

void init_n_player(game_t *game, player_t *n_player)
{
    n_player->angle_x = 0;
    n_player->angle_y = 0;
    n_player->health = -1;
    n_player->max_health = 100;
    n_player->map_x = -1;
    n_player->map_y = -1;
    n_player->x = n_player->map_x + 0.5;
    n_player->y = n_player->map_y + 0.5;
    n_player->dir_x = -cos(n_player->angle_x);
    n_player->dir_y = sin(n_player->angle_x);
    n_player->fov = 1.0;
    n_player->cam_x = 0.0 * n_player->fov;
    n_player->cam_y = 1.0 * n_player->fov;
    n_player->cam_line = hypot(n_player->cam_x, n_player->cam_y);
    n_player->sensibility = 2;
    recup_from_previous(game, n_player);
    init_look(n_player);
    init_movement(n_player);
}
