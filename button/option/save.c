/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** load
*/

#include "player.h"
#include <string.h>
#include "menu.h"

void try_save(game_t *game)
{
    game->menu->previous_menu_id = game->menu->cur_menu_id;
    game->menu->cur_menu_id = 3;
    open_menu(game->menu);
}

void save(game_t *game)
{
    FILE *file = fopen(".save.txt", "w");

    if (file == NULL) {
        printf("Error for create save\n");
        return;
    }
    fprintf(file, "# possition x et y du joueur en int\n");
    fprintf(file, "x :\t%i\n", game->player->map_x);
    fprintf(file, "y :\t%i\n\n", game->player->map_y);
    fprintf(file, "pv :\t%i\n", game->player->health);
    fclose(file);
    game->menu->previous_menu_id = game->menu->cur_menu_id;
    game->menu->cur_menu_id = 1;
    open_menu(game->menu);
}
