/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** set_weapon
*/

#include "my.h"
#include "player.h"
#include "weapon.h"

void set_weapon(game_t *game, player_t *player, int id_w)
{
    double scale = game->window_size.x / 426;
    weapon_t *weapon = player->cur_weapon;

    if (player->cur_weapon->id != -1)
        sfSprite_destroy(player->cur_weapon->sprite);
    weapon->id = id_w;
    weapon->damage = weapon_preset[id_w].damage;
    weapon->tt_ammo = weapon_preset[id_w].tt_ammo;
    weapon->load_size = weapon_preset[id_w].load_size;
    weapon->range = weapon_preset[id_w].range;
    weapon->sprite = sfSprite_create();
    sfSprite_setTexture(weapon->sprite, game->weapon_texture[id_w], sfTrue);
    sfSprite_setTextureRect(weapon->sprite, (sfIntRect) {0, 0, 426, 240});
    sfSprite_setScale(weapon->sprite, (sfVector2f) {scale, scale});
    weapon->shoot_sound = game->weapon_sound[id_w];
    weapon->frame = 0;
    weapon->anim_dir = 0;
    weapon->anim_clock = clock_maker();
    player->cur_weapon = weapon;
}

void next_weapon(game_t *game, player_t *player)
{
    int id = player->cur_weapon->id + 1;

    if (player->nb_weapon >= id)
        id = id % player->nb_weapon;
    set_weapon(game, player, id);
}

void prev_weapon(game_t *game, player_t *player)
{
    int id = player->cur_weapon->id - 1;

    if (id < 0)
        id += player->nb_weapon;
    set_weapon(game, player, id);
}
