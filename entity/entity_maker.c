/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** entity_maker
*/

#include "my.h"
#include "preset.h"

void load_preset(entity_t *entity, const entity_t *preset, game_t *game)
{
    entity->texture_id = preset->texture_id;
    entity->action = preset->action;
    entity->on_hit = preset->on_hit;
    entity->on_touch = preset->on_touch;
    entity->world_x_size = preset->world_x_size;
    entity->world_y_size = preset->world_y_size;
    entity->text_x_size = preset->text_x_size;
    entity->text_y_size = preset->text_y_size;
    entity->pv = preset->pv;
    entity->status = preset->status;
    entity->texture = game->entity_texture[entity->texture_id];
    entity->ia = preset->ia;
}

entity_t *entity_maker(int value, int pos_x, int pos_y, game_t *game)
{
    entity_t *new_entity = malloc(sizeof(entity_t) * 1);

    new_entity->what_type = value;
    new_entity->x = pos_x + 0.5;
    new_entity->y = pos_y + 0.5;
    new_entity->texture_id = 0;
    new_entity->action = NULL;
    new_entity->on_hit = 0;
    new_entity->on_touch = 0;
    new_entity->world_x_size = 16;
    new_entity->world_y_size = 16;
    new_entity->texture = game->placeholder;
    new_entity->last_attack = clock_maker();
    for (int i = 0; entity_preset[i].what_type != 0; i++)
        if (entity_preset[i].what_type == new_entity->what_type)
            load_preset(new_entity, &(entity_preset[i]), game);
    new_entity->next = game->entity;
    game->entity = new_entity;
    return new_entity;
}
