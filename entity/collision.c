/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** collision
*/

#include "entity.h"

void check_collision(entity_t *entity, game_t *game, entity_t *previous)
{
    if (!entity->action
        || !clock_action_no_reset(entity->last_attack, 0.75))
        return;
    if (sqrtf((game->player->x - entity->x) * (game->player->x - entity->x)
            + (game->player->y - entity->y) *
            (game->player->y - entity->y)) < 1) {
        entity->action(game, entity, previous);
        sfClock_restart(entity->last_attack->clock);
        clockupdater(entity->last_attack);
    }
}

void check_all_collision(game_t *game)
{
    entity_t *temp = game->entity;
    entity_t *previous = NULL;

    while (temp != NULL) {
        clockupdater(temp->last_attack);
        check_collision(temp, game, previous);
        previous = temp;
        temp = temp->next;
    }
}

void damage_mario(game_t *game, entity_t *entity, entity_t *previous)
{
    (void)entity;
    (void)previous;
    game->player->health -= 5 * game->setting->difficulty;
}

void heal_mario(game_t *game, entity_t *entity, entity_t *previous)
{
    game->player->health += 30;
    entity_destroy(game, entity, previous);
}
