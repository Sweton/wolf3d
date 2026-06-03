/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** physics
*/

#include "player.h"
#include "world.h"

static int is_empty(int **map, int x, int y, map_size_t *size)
{
    if (x < 0 || y < 0 || x >= size->width || y >= size->height)
        return 0;
    return (!map[y][x] || map[y][x] == 'P');
}

void apply_friction(player_t *player, double speed)
{
    if (speed < 0.001) {
        player->vel.x = 0.0f;
        player->vel.y = 0.0f;
        if (player->stamina < MAX_STAMINA)
            player->stamina += 4;
        return;
    }
    player->vel.x *= FRICTION;
    player->vel.y *= FRICTION;
}

void handle_stamina(player_t *player)
{
    if (sfKeyboard_isKeyPressed(sfKeyLShift) && !player->recovering) {
        player->stamina -= 3;
        player->max_vel = MAX_VEL_RUN;
        if (player->stamina <= 0)
            player->recovering = true;
    } else {
        if (player->stamina < MAX_STAMINA)
            player->stamina += 2;
        if (player->stamina > MAX_STAMINA / 3)
            player->recovering = false;
        player->max_vel = MAX_VEL_WALK;
    }
}

void check_max_vel(player_t *player)
{
    bool moving = any_move_key();
    double speed = sqrt(player->vel.x * player->vel.x
        + player->vel.y * player->vel.y);

    handle_stamina(player);
    if (!moving) {
        apply_friction(player, speed);
        return;
    }
    if (speed > player->max_vel) {
        player->vel.x *= (float)(player->max_vel / speed);
        player->vel.y *= (float)(player->max_vel / speed);
    }
}

static void check_col_y(player_t *p, int **map, map_size_t *s)
{
    double ny = p->y + p->vel.y * p->sp_bst;

    if (!is_empty(map, p->map_x, (int)(ny + HITBOX), s)
        || !is_empty(map, p->map_x, (int)(ny - HITBOX), s))
        p->vel.y = 0;
}

static void check_col_x(player_t *p, int **map, map_size_t *s)
{
    double nx = p->x + p->vel.x * p->sp_bst;

    if (!is_empty(map, (int)(nx + HITBOX), p->map_y, s)
        || !is_empty(map, (int)(nx - HITBOX), p->map_y, s))
        p->vel.x = 0;
}

static void check_col_diag(player_t *p, int **map, map_size_t *s)
{
    double nx = p->x + p->vel.x * p->sp_bst;
    double ny = p->y + p->vel.y * p->sp_bst;

    if (!is_empty(map, (int)(nx + HITBOX), (int)(ny + HITBOX), s)
        || !is_empty(map, (int)(nx - HITBOX), (int)(ny + HITBOX), s)
        || !is_empty(map, (int)(nx + HITBOX), (int)(ny - HITBOX), s)
        || !is_empty(map, (int)(nx - HITBOX), (int)(ny - HITBOX), s))
        p->vel = (sfVector2f) {0, 0};
}

static void player_check_colision(player_t *player, game_t *game)
{
    map_size_t size = {game->map_width, game->map_height};

    check_col_y(player, game->map, &size);
    check_col_x(player, game->map, &size);
    check_col_diag(player, game->map, &size);
}

void movement_checker(player_t *player, game_t *game, int pos_x)
{
    player->sp_bst = game->cur_frame_rate * 100;
    for (int i = 0; i < pos_x - (int) game->window_size.x * 0.5; i += 16)
        game->player->look_right(game->player);
    for (int i = 0; i > pos_x - (int) game->window_size.x * 0.5; i -= 16)
        game->player->look_left(game->player);
    if (sfKeyboard_isKeyPressed(sfKeyZ))
        player->move_forward(player);
    if (sfKeyboard_isKeyPressed(sfKeyS))
        player->move_backward(player);
    if (sfKeyboard_isKeyPressed(sfKeyQ))
        player->move_left(player);
    if (sfKeyboard_isKeyPressed(sfKeyD))
        player->move_right(player);
    check_max_vel(player);
    player_check_colision(player, game);
    player->x += player->vel.x * player->sp_bst;
    player->map_x = (int)player->x;
    player->y += player->vel.y * player->sp_bst;
    player->map_y = (int)player->y;
    bob_head(player, game);
}
