/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** setting actions - volume
*/

#include "button.h"
#include "menu.h"

void volume_up(game_t *game)
{
    setting_t *setting = game->setting;

    if (setting->volum + VOLUME_STEP <= VOLUME_MAX)
        setting->volum += VOLUME_STEP;
    sfMusic_setVolume(game->game_music, (float)setting->volum);
    sfMusic_setVolume(game->intro_music, (float)setting->volum);
    sfMusic_setVolume(game->setting_music, (float)setting->volum);
    sfMusic_setVolume(game->menu->btn_clicked, (float)setting->volum);
    sfMusic_setVolume(game->menu->soud_menu, (float)setting->volum);
}

void volume_down(game_t *game)
{
    setting_t *setting = game->setting;

    if (setting->volum - VOLUME_STEP >= VOLUME_MIN)
        setting->volum -= VOLUME_STEP;
    sfMusic_setVolume(game->game_music, (float)setting->volum);
    sfMusic_setVolume(game->intro_music, (float)setting->volum);
    sfMusic_setVolume(game->setting_music, (float)setting->volum);
    sfMusic_setVolume(game->menu->btn_clicked, (float)setting->volum);
    sfMusic_setVolume(game->menu->soud_menu, (float)setting->volum);
}
