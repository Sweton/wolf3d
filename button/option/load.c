/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** load
*/

#include "player.h"
#include <string.h>

// int give_inv(char *type, char *value, player_t *player)
// {
//     return 0;
// }

// if (my_strisbool(value) == 1)
//     return give_inv(type, value, player);
int give_to_player(char *type, char *value, player_t *player)
{
    if (my_strisnum(value) != 1)
        return -1;
    if (strcmp(type, "x") == 0)
        player->map_x = atoi(value);
    if (strcmp(type, "y") == 0)
        player->map_y = atoi(value);
    if (strcmp(type, "pv") == 0)
        player->health = atoi(value);
    return 0;
}

int get_line_info(char *line, player_t *player)
{
    char *type = NULL;
    char *value = NULL;
    char **splited_line = NULL;
    int line_status = 0;

    if (my_charinstr(':', line) == 0)
        return -1;
    splited_line = my_strsplit(line, ":");
    if (my_arrlen(splited_line) != 2)
        return -1;
    type = my_strclean(splited_line[0], " \t\n");
    value = my_strclean(splited_line[1], " \t\n");
    line_status = give_to_player(type, value, player);
    free(type);
    free(value);
    return line_status;
}

void loading_system(FILE *file, player_t *player)
{
    size_t len = 0;
    char *line = NULL;
    int result = 0;

    while (getline(&line, &len, file) != -1) {
        if (line[0] == '#' || line[0] == '\n' || line[0] == '\0')
            continue;
        result = get_line_info(line, player);
        if (result == -1)
            return;
    }
}

void check_is_complet_load(game_t *game, player_t *player)
{
    if (player->x != -1 && player->y != -1 && player->health != -1) {
        free(game->player);
        player->x = player->map_x + 0.5;
        player->y = player->map_y + 0.5;
        game->player = player;
    } else {
        free(player);
    }
}

void load(game_t *game)
{
    FILE *file = fopen(".save.txt", "r");
    player_t *player;

    if (file == NULL) {
        printf("No save found\n");
        return;
    }
    player = malloc(sizeof(player_t) * 1);
    if (player == NULL)
        return;
    init_n_player(game, player);
    loading_system(file, player);
    check_is_complet_load(game, player);
    fclose(file);
}
