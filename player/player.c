/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** player
*/

#include "player.h"

bool any_move_key(void)
{
    return sfKeyboard_isKeyPressed(sfKeyZ) ||
        sfKeyboard_isKeyPressed(sfKeyS) ||
        sfKeyboard_isKeyPressed(sfKeyQ) ||
        sfKeyboard_isKeyPressed(sfKeyD);
}

void search_line(sfVector2i *position, int **map, int x, int map_h)
{
    for (int y = 0; y < map_h; y++) {
        if (map[y][x] == 'P') {
            position->x = x;
            position->y = y;
        }
    }
}

sfVector2i find_player_position(int **map, int map_w, int map_h)
{
    sfVector2i position;

    position.x = -1;
    position.y = -1;
    for (int x = 0; x < map_w; x++) {
        search_line(&position, map, x, map_h);
        if (position.x != -1)
            return position;
    }
    return position;
}

static void init_view(player_t *player, game_t *game)
{
    player->fov = 1.0;
    player->cam_x = 0.0 * player->fov;
    player->cam_y = 1.0 * player->fov;
    player->cam_line = hypot(player->cam_x, player->cam_y);
    player->sensibility = 2;
    player->view = sfView_create();
    sfView_setSize(player->view,
        (sfVector2f) {game->window_size.x, game->window_size.y});
    sfView_setCenter(player->view,
        (sfVector2f) {game->window_size.x * 0.5, game->window_size.y * 0.5});
    sfRenderWindow_setView(game->window, player->view);
}

void pl_init_weapon(player_t *player)
{
    player->cur_weapon = malloc(sizeof(weapon_t) * 1);
    player->cur_weapon->id = -1;
    player->cur_weapon->anim_clock = clock_maker();
    player->unlock_weapon = 1;
}

player_t *player_maker(game_t *game)
{
    player_t *player = malloc(sizeof(player_t) * 1);
    sfVector2i position = find_player_position(game->map,
        game->map_width, game->map_height);

    player->max_health = 100;
    player->health = 100;
    player->angle_x = 0;
    player->angle_y = 0;
    player->map_x = position.x;
    player->map_y = position.y;
    player->x = position.x + 0.5;
    player->y = position.y + 0.5;
    player->dir_x = -cos(player->angle_x);
    player->dir_y = sin(player->angle_x);
    player->ray = malloc(sizeof(ray_t) * 1);
    pl_init_weapon(player);
    init_view(player, game);
    init_look(player);
    init_movement(player);
    return player;
}
