/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** map
*/

#ifndef MAP_H_
    #define MAP_H_

    #include "my.h"

typedef struct game_s game_t;

typedef struct map_s {
    int **map;
    sfRectangleShape *bg;
    sfRectangleShape *player_marker;
    sfRectangleShape **cells;
    sfVector2f position;
    sfVector2f tile_size;
    int width;
    int height;
} map_t;

map_t *map_maker(game_t *game);
void map_draw(game_t *game);
void map_update(game_t *game);
void map_destroy(map_t *map);
sfColor get_minimap_color(int tile_value);
int allocate_cell_array(map_t *mini_map);
int fill_cells(map_t *mini_map, int **map);
int init_player_marker(map_t *mini_map);

#endif /* !MAP_H_ */
