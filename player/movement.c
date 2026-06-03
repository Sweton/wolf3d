/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** movement
*/

#include "player.h"

void player_move_forward(player_t *player)
{
    player->vel.x += player->dir_x * 0.01;
    player->vel.y += player->dir_y * 0.01;
}

void player_move_backward(player_t *player)
{
    player->vel.x -= player->dir_x * 0.01;
    player->vel.y -= player->dir_y * 0.01;
}

void player_move_left(player_t *player)
{
    player->vel.x -= player->dir_y * 0.01;
    player->vel.y += player->dir_x * 0.01;
}

void player_move_right(player_t *player)
{
    player->vel.x += player->dir_y * 0.01;
    player->vel.y -= player->dir_x * 0.01;
}

void init_movement(player_t *player)
{
    player->move_forward = player_move_forward;
    player->move_backward = player_move_backward;
    player->move_left = player_move_left;
    player->move_right = player_move_right;
    player->max_vel = MAX_VEL_WALK;
    player->vel = (sfVector2f) {0, 0};
    player->bob_down = true;
    player->stamina = MAX_STAMINA;
    player->max_stamina = MAX_STAMINA;
    player->recovering = false;
}
