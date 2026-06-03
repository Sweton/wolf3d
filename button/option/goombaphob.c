/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** go_main_menu
*/

#include "button.h"
#include "entity.h"

void goombaphob(game_t *game)
{
    entity_t *entity = game->entity;

    if (game->setting->goombaphob == 1)
        game->setting->goombaphob = 0;
    else
        game->setting->goombaphob = 1;
    convert_goomba(game->entity, game->setting, game->entity_texture,
        game->goombaphob);
}
