/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** menu_draw
*/

#include "button.h"
#include "menu.h"

void menu_draw(game_t *game)
{
    if (game->menu->cur_menu != NULL) {
        sfRenderWindow_setMouseCursorVisible(game->window, sfTrue);
        for (int i = 0; game->menu->cur_menu[i] != NULL; i++)
            button_draw(game, game->menu->cur_menu[i]);
    } else {
        sfRenderWindow_setMouseCursorVisible(game->window, sfFalse);
        sfMouse_setPositionRenderWindow(
            (sfVector2i) {sfRenderWindow_getSize(game->window).x / 2,
                sfRenderWindow_getSize(game->window).y / 2}, game->window);
    }
}
