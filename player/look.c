/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** look
*/

#include "player.h"

void player_look_up(player_t *player)
{
    if (player->angle_y > -45)
        player->angle_y -= 1;
}

void player_look_down(player_t *player)
{
    if (player->angle_y < 45)
        player->angle_y += 1;
}

void player_look_right(player_t *player)
{
    double old_dir_x = player->dir_x;
    double old_cam_face_x = player->cam_x;
    double one_deg = 3.14159265 / 360;

    player->dir_x = player->dir_x * cos(-(one_deg * player->sensibility)) -
        player->dir_y * sin(-(one_deg * player->sensibility));
    player->dir_y = old_dir_x * sin(-(one_deg * player->sensibility)) +
        player->dir_y * cos(-(one_deg * player->sensibility));
    player->cam_x = player->cam_x * cos(-(one_deg * player->sensibility)) -
        player->cam_y * sin(-(one_deg * player->sensibility));
    player->cam_y = old_cam_face_x * sin(-(one_deg * player->sensibility)) +
        player->cam_y * cos(-(one_deg * player->sensibility));
}

void player_look_left(player_t *player)
{
    double old_dir_x = player->dir_x;
    double old_cam_face_x = player->cam_x;
    double one_deg = 3.14159265 / 360;

    player->dir_x = player->dir_x * cos(one_deg * player->sensibility) -
        player->dir_y * sin(one_deg * player->sensibility);
    player->dir_y = old_dir_x * sin(one_deg * player->sensibility) +
        player->dir_y * cos(one_deg * player->sensibility);
    player->cam_x = player->cam_x * cos(one_deg * player->sensibility) -
        player->cam_y * sin(one_deg * player->sensibility);
    player->cam_y = old_cam_face_x * sin(one_deg * player->sensibility) +
        player->cam_y * cos(one_deg * player->sensibility);
}

void init_look(player_t *player)
{
    player->look_left = *player_look_left;
    player->look_right = *player_look_right;
    player->look_up = *player_look_up;
    player->look_down = *player_look_down;
}
