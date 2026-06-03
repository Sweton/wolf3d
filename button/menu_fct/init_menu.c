/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** init_menu
*/

#include "my.h"
#include "menu.h"

void load_asset(menu_t *menu)
{
    menu->btn_text = sfTexture_createFromFile(
        "asset/button/button_bg.png", NULL);
    if (menu->btn_text == NULL)
        menu->btn_text = sfTexture_createFromFile(
            "asset/button/placeholder.png", NULL);
    menu->btn_font = sfFont_createFromFile("asset/button/button_font.ttf");
    if (menu->btn_font == NULL)
        menu->btn_font = sfFont_createFromFile("asset/button/no_font.ttf");
    menu->soud_menu = sfMusic_createFromFile("asset/button/pause.mp3");
    menu->btn_clicked = sfMusic_createFromFile("asset/button/click.mp3");
}

menu_t *init_menu(sfVector2u *window_size)
{
    menu_t *menu = malloc(sizeof(menu_t) * 1);
    double scale = (double) (window_size->x) / 426;

    menu->window_size = *window_size;
    load_asset(menu);
    menu->previous_menu_id = -1;
    menu->cur_menu_id = -1;
    menu->cur_menu = NULL;
    menu->launch_bg = sfTexture_createFromFile("asset/launch_bg.png", NULL);
    menu->sp_launch_bg = sfSprite_create();
    sfSprite_setTexture(menu->sp_launch_bg, menu->launch_bg, sfTrue);
    sfSprite_setScale(menu->sp_launch_bg, (sfVector2f) {scale, scale});
    open_menu(menu);
    return menu;
}
