/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** draw_hud
*/

#include "game.h"
#include "menu.h"
#include "player.h"

void init_weapon_logo(game_t *game)
{
    sfTexture *texture = sfTexture_createFromFile("asset/question_mark.png",
        NULL);
    sfSprite *logo = sfSprite_create();
    sfVector2f scale = {game->window_size.y
        / (float) sfTexture_getSize(texture).y / 9.f,
        game->window_size.y / (float) sfTexture_getSize(texture).y / 9.f};

    sfSprite_setTexture(logo, texture, true);
    sfSprite_setPosition(logo, (sfVector2f) {game->window_size.x
            / 3.15, game->window_size.y - (game->window_size.y / 7.2f)});
    sfSprite_setScale(logo, scale);
    game->cur_weap_logo = logo;
    game->wpn_texture = texture;
    game->last_weapon_id = -1;
}

void init_hud(game_t *game)
{
    sfTexture *texture = sfTexture_createFromFile("asset/HUD.png", NULL);
    sfSprite *hud = sfSprite_create();
    sfVector2f scale = {game->window_size.x
        / (float) sfTexture_getSize(texture).x,
        game->window_size.y / (float) sfTexture_getSize(texture).y / 6.f};

    init_texts(game);
    init_weapon_logo(game);
    sfSprite_setTexture(hud, texture, true);
    sfSprite_setPosition(hud, (sfVector2f) {0, game->window_size.y
            - (game->window_size.y / 6.f)});
    sfSprite_setScale(hud, scale);
    game->hud_texture = texture;
    game->hud = hud;
}

static void chose_correct_logo_texture(game_t *game)
{
    int id = game->player->cur_weapon->id;
    const sfIntRect rect = {0, 0, 16, 16};

    if (game->last_weapon_id == id)
        return;
    sfTexture_destroy(game->wpn_texture);
    if (game->player->cur_weapon && id < 3) {
        if (id == 0)
            game->wpn_texture =
                sfTexture_createFromFile("asset/question_mark.png", NULL);
        if (id == 1)
            game->wpn_texture =
                sfTexture_createFromFile("asset/ice_flower.png", &rect);
        if (id == 2)
            game->wpn_texture =
                sfTexture_createFromFile("asset/fire_flower.png", &rect);
    } else
        game->wpn_texture = sfTexture_createFromFile("question_mark.png", NULL);
    sfSprite_setTexture(game->cur_weap_logo, game->wpn_texture, true);
    game->last_weapon_id = id;
}

void draw_hud(game_t *game)
{
    if (game->menu->cur_menu || !game->hud)
        return;
    chose_correct_logo_texture(game);
    sfRenderWindow_drawSprite(game->window, game->hud, NULL);
    sfRenderWindow_drawSprite(game->window, game->cur_weap_logo, NULL);
    if (!game->hud_info)
        return;
    set_text(game);
    sfRenderWindow_drawText(game->window, game->hud_info[0], NULL);
    sfRenderWindow_drawText(game->window, game->hud_info[1], NULL);
    sfRenderWindow_drawText(game->window, game->hud_info[2], NULL);
}

void destroy_hud(game_t *game)
{
    sfSprite_destroy(game->hud);
    sfTexture_destroy(game->hud_texture);
    sfTexture_destroy(game->wpn_texture);
    sfSprite_destroy(game->cur_weap_logo);
    if (game->hud_info) {
        sfText_destroy(game->hud_info[0]);
        sfText_destroy(game->hud_info[1]);
        sfText_destroy(game->hud_info[2]);
        free(game->hud_info);
    }
}
