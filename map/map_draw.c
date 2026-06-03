/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** map_draw
*/

#include "my.h"
#include "map.h"
#include "player.h"
#include "menu.h"

void map_draw(game_t *game)
{
    int count = 0;
    map_t *mini_map = game->mini_map;

    if (game->menu->cur_menu != NULL)
        return;
    sfRenderWindow_drawRectangleShape(game->window, mini_map->bg, NULL);
    count = mini_map->width * mini_map->height;
    for (int i = 0; i < count; i++) {
        if (mini_map->cells[i] != NULL)
            sfRenderWindow_drawRectangleShape(game->window,
                mini_map->cells[i], NULL);
    }
    sfRenderWindow_drawRectangleShape(game->window,
        mini_map->player_marker, NULL);
}

void map_update(game_t *game)
{
    map_t *mini_map = game->mini_map;
    sfVector2f marker_size = sfRectangleShape_getSize(mini_map->player_marker);
    sfVector2f player_pos = {
        mini_map->position.x + (game->player->x * mini_map->tile_size.x)
        - marker_size.x / 2.f,
        mini_map->position.y + (game->player->y * mini_map->tile_size.y)
        - marker_size.y / 2.f
    };

    sfRectangleShape_setPosition(mini_map->player_marker, player_pos);
}
