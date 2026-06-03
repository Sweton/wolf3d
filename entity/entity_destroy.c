/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** entity_maker
*/

#include "my.h"
#include "entity.h"

void entity_destroy(game_t *game, entity_t *cur, entity_t *prev)
{
    if (prev == NULL)
        game->entity = cur->next;
    else
        prev->next = cur->next;
    free(cur);
    return;
}
