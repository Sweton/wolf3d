/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** map_create
*/

#include "map.h"

sfColor get_minimap_color(int tile_value)
{
    if (tile_value == 1)
        return sfRed;
    if (tile_value == 2)
        return sfBlue;
    if (tile_value == 3)
        return sfGreen;
    if (tile_value == 4)
        return sfYellow;
    if (tile_value == 5)
        return sfWhite;
    return sfBlack;
}

map_t *alloc_minimap(game_t *game)
{
    map_t *mini_map = malloc(sizeof(map_t));

    if (mini_map == NULL)
        return NULL;
    mini_map->width = game->map_width;
    mini_map->height = game->map_height;
    mini_map->bg = NULL;
    mini_map->player_marker = NULL;
    mini_map->cells = NULL;
    return mini_map;
}

int init_minimap_layout(map_t *mini_map, sfVector2u *window_size)
{
    float side = fmin(window_size->x, window_size->y) * 0.28f;

    mini_map->tile_size = (sfVector2f){side / mini_map->width,
        side / mini_map->height};
    mini_map->position = (sfVector2f){20.f, 20.f};
    mini_map->bg = sfRectangleShape_create();
    if (mini_map->bg == NULL)
        return 0;
    sfRectangleShape_setPosition(mini_map->bg, mini_map->position);
    sfRectangleShape_setSize(mini_map->bg,
        (sfVector2f){mini_map->tile_size.x * mini_map->width + 4.f,
            mini_map->tile_size.y * mini_map->height + 4.f});
    sfRectangleShape_setFillColor(mini_map->bg,
        sfColor_fromRGBA(0, 0, 0, 160));
    sfRectangleShape_setOutlineThickness(mini_map->bg, 2.f);
    sfRectangleShape_setOutlineColor(mini_map->bg, sfWhite);
    return 1;
}

map_t *map_maker(game_t *game)
{
    map_t *mini_map = alloc_minimap(game);
    sfVector2u window_size = {0, 0};

    if (mini_map == NULL)
        return NULL;
    window_size = sfRenderWindow_getSize(game->window);
    if (!init_minimap_layout(mini_map, &window_size)
        || !init_player_marker(mini_map) || !allocate_cell_array(mini_map)
        || !fill_cells(mini_map, game->map)) {
        if (mini_map->player_marker)
            sfRectangleShape_destroy(mini_map->player_marker);
        if (mini_map->bg)
            sfRectangleShape_destroy(mini_map->bg);
        free(mini_map);
        return NULL;
    }
    return mini_map;
}
