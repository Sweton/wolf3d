/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** init_weapon
*/

#include "my.h"
#include "weapon.h"

void init_weapon(game_t *game)
{
    int nb_type = 0;
    char *path = NULL;

    for (nb_type = 0; weapon_preset[nb_type].id != -1; nb_type++);
    game->weapon_texture = malloc(sizeof(sfTexture *) * (nb_type + 1));
    game->weapon_sound = malloc(sizeof(sfMusic *) * (nb_type + 1));
    for (int i = 0; i < nb_type; i++) {
        path = my_strcat("asset/weapon/", weapon_preset[i].text_path);
        game->weapon_texture[i] = sfTexture_createFromFile(path, NULL);
        if (game->weapon_texture[i] == NULL)
            game->weapon_texture[i] = sfTexture_createFromFile(
                "asset/placeholder.png", NULL);
        free(path);
        path = my_strcat("asset/weapon/", weapon_preset[i].sound_path);
        game->weapon_sound[i] = sfMusic_createFromFile(path);
        free(path);
    }
    game->weapon_texture[nb_type] = NULL;
    game->weapon_sound[nb_type] = NULL;
    game->player->nb_weapon = nb_type;
}
