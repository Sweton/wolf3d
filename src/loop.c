/*
** EPITECH PROJECT, 2026
** G-ING-200-LIL-2-1-myworld-8
** File description:
** loop
*/

#include "my.h"
#include "game.h"
#include "entity.h"
#include "clock.h"
#include "button.h"
#include "player.h"
#include "weapon.h"
#include "map.h"
#include "menu.h"
#include <string.h>

void run_debug(game_t *game)
{
    clockupdater(game->clock_fps);
    game->cur_frame_rate = (game->clock_fps->seconds - game->loop_start_count);
    game->setting->timer += game->clock_fps->seconds;
    game->fps = 1 / game->cur_frame_rate;
    sfClock_restart(game->clock_fps->clock);
    clockupdater(game->clock_fps);
    game->loop_start_count = game->clock_fps->seconds;
}

void draw_weapon(game_t *game, player_t *player)
{
    weapon_t *weapon = player->cur_weapon;
    sfIntRect rect = {0, 0, 0, 0};

    if (weapon->id == -1)
        return;
    if (clock_action(weapon->anim_clock, 0.0625) == 1
        && weapon->anim_dir != 0) {
        if (weapon->frame == 2)
            weapon->anim_dir = -weapon->anim_dir;
        weapon->frame += weapon->anim_dir;
        rect = (sfIntRect) {426 * weapon->frame, 0,
            426 * (weapon->frame + 1), 240};
        sfSprite_setTextureRect(weapon->sprite, rect);
        if (weapon->frame == 0)
            weapon->anim_dir = 0;
    }
    sfRenderWindow_drawSprite(game->window,
        game->player->cur_weapon->sprite, NULL);
}

void draw_frame(game_t *game)
{
    sfRenderWindow_clear(game->window, sfColor_fromRGB(0, 0, 0));
    glClear(GL_COLOR_BUFFER_BIT);
    clockupdater(game->clock_fps);
    sfRenderWindow_pushGLStates(game->window);
    handle_shader(game);
    cast_all_rays(game);
    draw_all_entity(game);
    map_update(game);
    map_draw(game);
    draw_weapon(game, game->player);
    if (game->menu->previous_menu_id == -1)
        sfRenderWindow_drawSprite(game->window, game->menu->sp_launch_bg, NULL);
    menu_draw(game);
    draw_hud(game);
    run_debug(game);
    check_all_collision(game);
    sfRenderWindow_popGLStates(game->window);
    sfRenderWindow_display(game->window);
}

void handle_player_health(game_t *game)
{
    if (game->player->health <= 0)
        sfRenderWindow_close(game->window);
    if (game->player->health > game->player->max_health)
        game->player->health = game->player->max_health;
}

void loop(game_t *game)
{
    int pos_x = 0;

    glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
    while (sfRenderWindow_isOpen(game->window)) {
        pos_x = sfMouse_getPositionRenderWindow(game->window).x;
        mouse_over(game);
        poll_event(game);
        if (game->menu->cur_menu == NULL) {
            movement_checker(game->player, game, pos_x);
            all_entity_behind_wall(game, game->player);
        }
        draw_frame(game);
        handle_player_health(game);
    }
}
