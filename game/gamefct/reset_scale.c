/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** reset_scale
*/

#include "my.h"
#include "menu.h"
#include "player.h"

void reset_hud_scale(game_t *game)
{
    double scale = (double) (game->window_size.x) / 322;
    sfVector2f vec_scale = {(float) game->window_size.x / 1920,
        (float) game->window_size.y / 1080};

    sfSprite_setPosition(game->hud, (sfVector2f) {0, game->window_size.y
            - (game->window_size.y / 6.f)});
    sfSprite_setScale(game->hud, (sfVector2f) {scale, scale});
    sfSprite_setPosition(game->cur_weap_logo, (sfVector2f) {game->window_size.x
            / 3.15, game->window_size.y - (game->window_size.y / 7.2f)});
    sfSprite_setScale(game->cur_weap_logo, (sfVector2f) {game->window_size.y
            / 16.0 / 9.f, game->window_size.y / 16.0 / 9.f});
    sfText_setPosition(game->hud_info[0], (sfVector2f) {game->window_size.x
            / 30, game->window_size.y - (game->window_size.y / 10.f)});
    sfText_setPosition(game->hud_info[1], (sfVector2f) {game->window_size.x
            / 5.5, game->window_size.y - (game->window_size.y / 10.f)});
    sfText_setPosition(game->hud_info[2], (sfVector2f) {game->window_size.x
            / 1.2, game->window_size.y - (game->window_size.y / 8.2f)});
    sfText_setScale(game->hud_info[0], vec_scale);
    sfText_setScale(game->hud_info[1], vec_scale);
    sfText_setScale(game->hud_info[2], vec_scale);
}

void reset_scale(game_t *game)
{
    double scale = (double) (game->window_size.x) / 426;

    game->menu->window_size = game->window_size;
    open_menu(game->menu);
    sfView_setSize(game->player->view,
        (sfVector2f) {game->window_size.x, game->window_size.y});
    sfView_setCenter(game->player->view,
        (sfVector2f) {game->window_size.x * 0.5, game->window_size.y * 0.5});
    sfSprite_setScale(game->menu->sp_launch_bg, (sfVector2f) {scale, scale});
    reset_hud_scale(game);
}
