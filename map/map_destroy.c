/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** map_destroy
*/

#include "my.h"
#include "map.h"

void map_destroy(map_t *mini_map)
{
    int count = 0;

    if (mini_map == NULL)
        return;
    if (mini_map->cells != NULL) {
        count = mini_map->width * mini_map->height;
        for (int i = 0; i < count; i++)
            sfRectangleShape_destroy(mini_map->cells[i]);
        free(mini_map->cells);
    }
    sfRectangleShape_destroy(mini_map->player_marker);
    sfRectangleShape_destroy(mini_map->bg);
    free(mini_map);
}
