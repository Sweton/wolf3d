/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** init_set_entity
*/

#include "my.h"
#include "preset.h"

void replace_in_map(game_t *game, int x, int y)
{
    for (int i = 0; entity_preset[i].what_type != 0; i++)
        if (game->map[y][x] == entity_preset[i].what_type) {
            entity_maker(game->map[y][x], x, y, game);
            game->map[y][x] = 0;
            break;
        }
}

void find_entity(game_t *game)
{
    for (int x = 0; x < game->map_width; x++)
        for (int y = 0; y < game->map_height; y++)
            replace_in_map(game, x, y);
}

void init_entity(game_t *game)
{
    int nb_type = 0;
    char *path = NULL;

    for (nb_type = 0; entity_preset[nb_type].what_type != 0; nb_type++);
    game->entity_texture = malloc(sizeof(sfTexture *) * (nb_type + 1));
    game->entity_ray = malloc(sizeof(ray_t) * 1);
    for (int i = 0; i < nb_type; i++) {
        path = my_strcat("asset/ennemies/", entity_preset[i].texture_path);
        game->entity_texture[i] = sfTexture_createFromFile(path, NULL);
        if (game->entity_texture[i] == NULL)
            game->entity_texture[i] = sfTexture_createFromFile(
                "asset/placeholder.png", NULL);
        free(path);
    }
    game->goombaphob = sfTexture_createFromFile("asset/ennemies/goombaphob.png", NULL);
    game->entity_texture[nb_type] = NULL;
    game->entity = NULL;
}
