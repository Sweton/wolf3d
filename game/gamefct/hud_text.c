/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** hud_text
*/

#include "game.h"
#include "menu.h"
#include "player.h"

void init_texts(game_t *game)
{
    sfText **texts = malloc(sizeof(sfText *) * 3);

    if (!texts) {
        game->hud_info = NULL;
        return;
    }
    for (int i = 0; i < 3; i++) {
        texts[i] = sfText_create();
        sfText_setFont(texts[i], game->menu->btn_font);
        sfText_setString(texts[i], "Lorem Ipsum");
    }
    sfText_setPosition(texts[0], (sfVector2f) {game->window_size.x
            / 30, game->window_size.y - (game->window_size.y / 10.f)});
    sfText_setPosition(texts[1], (sfVector2f) {game->window_size.x
            / 5.5, game->window_size.y - (game->window_size.y / 10.f)});
    sfText_setPosition(texts[2], (sfVector2f) {game->window_size.x
            / 1.2, game->window_size.y - (game->window_size.y / 8.2f)});
    game->hud_info = texts;
}

void set_hp(game_t *game)
{
    char *number;
    char *full_line;

    if (!game->hud_info)
        return;
    number = my_itoa((int) ((float) game->player->health
            / (float) game->player->max_health * 100));
    if (!number)
        return;
    full_line = my_strfuse(3, "HP: ", number, "%");
    if (!full_line) {
        free(number);
        return;
    }
    sfText_setString(game->hud_info[0], full_line);
    free(full_line);
    free(number);
}

void set_stamina(game_t *game)
{
    char *number;
    char *full_line;
    int percent_health = (int) ((float) game->player->stamina
        / (float) game->player->max_stamina * 100);

    if (!game->hud_info)
        return;
    if (percent_health < 0)
        percent_health = 0;
    number = my_itoa(percent_health);
    if (!number)
        return;
    full_line = my_strfuse(3, "ST: ", number, "%");
    if (!full_line) {
        free(number);
        return;
    }
    sfText_setString(game->hud_info[1], full_line);
    free(full_line);
    free(number);
}

void set_ammo(game_t *game)
{
    if (!game->hud_info || !game->player->cur_weapon)
        return;
    sfText_setString(game->hud_info[2], "Ammo: 0");
}

void set_text(game_t *game)
{
    set_hp(game);
    set_stamina(game);
    set_ammo(game);
}
