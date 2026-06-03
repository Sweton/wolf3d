/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** is_entity
*/

#include "entity.h"

entity_t *is_entity(double x, double y, game_t *game)
{
    entity_t *entity = game->entity;

    while (entity != NULL) {
        if (sqrt(pow(x - entity->x, 2) +
                pow(y - entity->y, 2)) <
            (entity->world_x_size * 0.5)) {
            return entity;
        }
        entity = entity->next;
    }
    return NULL;
}
