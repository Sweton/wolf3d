/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** content_create
*/

#include "map.h"

sfRectangleShape *create_cell(sfVector2f *position,
    sfVector2f *size, int tile_value)
{
    sfRectangleShape *cell = sfRectangleShape_create();

    if (cell == NULL)
        return NULL;
    sfRectangleShape_setPosition(cell, *position);
    sfRectangleShape_setSize(cell, *size);
    sfRectangleShape_setFillColor(cell, get_minimap_color(tile_value));
    return cell;
}

int init_player_marker(map_t *mini_map)
{
    mini_map->player_marker = sfRectangleShape_create();
    if (mini_map->player_marker == NULL)
        return 0;
    sfRectangleShape_setSize(mini_map->player_marker,
        (sfVector2f){mini_map->tile_size.x * 0.7f,
            mini_map->tile_size.y * 0.7f});
    sfRectangleShape_setFillColor(mini_map->player_marker,
        sfColor_fromRGB(255, 64, 64));
    return 1;
}

int allocate_cell_array(map_t *mini_map)
{
    int count = mini_map->width * mini_map->height;

    mini_map->cells = malloc(sizeof(sfRectangleShape *) * count);
    if (mini_map->cells == NULL)
        return 0;
    return 1;
}

int fill_cells(map_t *mini_map, int **map)
{
    int index = 0;
    sfVector2f cell_position = {0, 0};

    for (int y = 0; y < mini_map->height; y++) {
        for (int x = 0; x < mini_map->width; x++) {
            index = y * mini_map->width + x;
            cell_position.x = mini_map->position.x + x * mini_map->tile_size.x;
            cell_position.y = mini_map->position.y + y * mini_map->tile_size.y;
            mini_map->cells[index] = create_cell(&cell_position,
                &mini_map->tile_size, map[y][x]);
        }
    }
    return 1;
}
