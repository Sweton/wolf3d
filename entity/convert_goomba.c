/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** convert_goomba
*/

#include "my.h"
#include "entity.h"

void convert_goomba(entity_t *entity, setting_t *setting,
    sfTexture **goomba, sfTexture *goombaphob)
{
    while (entity != NULL) {
        if (setting->goombaphob == 1 && entity->what_type == 'g') {
            entity->text_x_size = 64;
            entity->text_y_size = 64;
            entity->world_x_size = 1.5;
            entity->world_y_size = 1.5;
            entity->texture = goombaphob;
        }
        if (setting->goombaphob == 0 && entity->what_type == 'g') {
            entity->text_x_size = 16;
            entity->text_y_size = 16;
            entity->world_x_size = 1;
            entity->world_y_size = 1;
            entity->texture = goomba[entity->texture_id];
        }
        entity = entity->next;
    }
}
