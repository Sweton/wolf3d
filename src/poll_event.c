/*
** EPITECH PROJECT, 2026
** G-ING-200-LIL-2-1-myworld-8
** File description:
** poll_event
*/

#include "my.h"
#include "button.h"
#include "player.h"
#include "menu.h"

static void manage_menu(game_t *game)
{
    if (game->menu->cur_menu_id > 0) {
        game->menu->cur_menu_id = 0;
        sfMusic_play(game->game_music);
        sfMusic_stop(game->setting_music);
    } else {
        game->menu->cur_menu_id = 1;
        sfMusic_play(game->setting_music);
        sfMusic_pause(game->game_music);
    }
    open_menu(game->menu);
}

static void key_event(game_t *game, sfEvent event)
{
    if ((game->menu->cur_menu_id == -1 || game->menu->previous_menu_id == -1)
        || (game->menu->cur_menu != NULL && event.key.code != sfKeyEscape))
        return;
    switch (event.key.code) {
        case sfKeyEscape:
            manage_menu(game);
            break;
        case sfKeyNum1:
            return set_weapon(game, game->player, 0);
        case sfKeyNum2:
            return set_weapon(game, game->player, 1);
        case sfKeyNum3:
            return set_weapon(game, game->player, 2);
        case sfKeyAdd:
            return next_weapon(game, game->player);
        default:
            return;
    }
}

static void mouse_event(game_t *game, sfEvent event)
{
    if (game->menu->cur_menu != NULL)
        menu_input(game, event);
    else {
        if (event.type == sfEvtMouseButtonPressed &&
            game->player->cur_weapon->id != -1 &&
            game->player->cur_weapon->anim_dir == 0) {
            sfMusic_play(game->player->cur_weapon->shoot_sound);
            game->player->cur_weapon->anim_dir = 1;
            if (try_shoot(game->player, game) != NULL) {
                printf("PAN!!!\n");
                amply_weapon(game->player->ray, game->player->cur_weapon);
            }
        }
    }
}

static void handle_scroll(game_t *game, sfEvent event)
{
    if (game->menu->cur_menu != NULL || game->setting->can_scroll == 0)
        return;
    if (event.mouseWheelScroll.x > 0)
        next_weapon(game, game->player);
    else
        prev_weapon(game, game->player);
}

static void type(game_t *game, sfEvent event)
{
    switch (event.type) {
        case sfEvtKeyPressed:
            return key_event(game, event);
        case sfEvtMouseWheelScrolled:
            handle_scroll(game, event);
            break;
        case sfEvtMouseButtonPressed:
        case sfEvtMouseButtonReleased:
            return mouse_event(game, event);
        case sfEvtClosed:
            sfRenderWindow_close(game->window);
            break;
        default:
            return;
    }
}

void poll_event(game_t *game)
{
    sfEvent event;

    while (sfRenderWindow_pollEvent(game->window, &event))
        type(game, event);
}
