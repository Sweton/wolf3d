/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** weapon
*/

#ifndef WEAPON_H_
    #define WEAPON_H_

    #include "player.h"

static const struct weapon_s weapon_preset[] = {
    {0, 20, 2, 0, -1, -1, "hammer.png", NULL, "stun.mp3", NULL, 0, 0, NULL},
    {1, 7, 8, 0, 15, 200, "ice_fl.png", NULL, "ball.mp3", NULL, 0, 0, NULL},
    {2, 10, 5, 0, 15, 200, "fire_fl.png", NULL, "ball.mp3", NULL, 0, 0, NULL},
    {-1, 0, 0, 0, 0, 0, NULL, NULL, NULL, NULL, 0, 0, NULL}
};

#endif /* !WEAPON_H_ */
