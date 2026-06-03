/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** preset
*/

#ifndef PRESET_H_
    #define PRESET_H_

    #include "entity.h"

//ajouter un texture_path?

static const struct entity_s entity_preset[] = {
    {'k', 1, 2, 0, 0, 1, 1, 25, 0, "koopa.png", 16, 32, 0, 0,
        NULL, NULL, &damage_mario, NULL, &go_to_player},
    {'g', 1, 1, 0, 0, 1, 1, 15, 0, "galoomba.png", 16, 16, 1, 0,
        NULL, NULL, &damage_mario, NULL, &go_to_player},
    {'m', 1, 1, 0, 0, 1, 1, 100, 0, "shroom.png", 16, 16, 2, 0,
        NULL, NULL, &heal_mario, NULL, NULL},
    {'f', 1, 1, 0, 0, 1, 1, 100, 0, "fire_flower.png", 16, 16, 3, 0,
        NULL, NULL, NULL, NULL, NULL},
    {'i', 1, 1, 0, 0, 1, 1, 100, 0, "ice_flower.png", 16, 16, 4, 0,
        NULL, NULL, NULL, NULL, NULL},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, NULL, 0, 0, 0, 0,
        NULL, NULL, NULL, NULL, NULL}};

#endif /* !PRESET_H_ */
