/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** menu_input
*/

#include "button.h"
#include "menu.h"

button_t *check_button(button_t **menu, sfVector2i *mouse)
{
    for (int i = 0; menu[i] != NULL; i++)
        if (button_pressed(menu[i], mouse->x, mouse->y) == 1)
            return menu[i];
    return NULL;
}

void reset_texture(button_t **menu, game_t *game)
{
    sfIntRect null_rect = {0, 0, 96, 32};

    for (int i = 0; menu[i] != NULL; i++) {
        if (menu[i] != NULL && menu[i]->modifier != NULL)
            null_rect.left = 96 * menu[i]->modifier(game, menu[i]);
        else
            null_rect.left = 0;
        sfSprite_setTextureRect(menu[i]->sprite, null_rect);
    }
}

void mouse_over(game_t *game)
{
    sfVector2i mouse = sfMouse_getPositionRenderWindow(game->window);
    button_t *button_over = NULL;
    sfIntRect rect = {0, 32, 96, 32};

    if (game->menu->cur_menu != NULL) {
        reset_texture(game->menu->cur_menu, game);
        button_over = check_button(game->menu->cur_menu, &mouse);
        if (button_over != NULL && button_over->modifier != NULL)
            rect.left = 96 * button_over->modifier(game, button_over);
        else
            rect.left = 0;
        if (button_over != NULL)
            sfSprite_setTextureRect(button_over->sprite, rect);
    }
}

void menu_input(game_t *game, sfEvent event)
{
    sfVector2i mouse = {event.mouseButton.x, event.mouseButton.y};
    button_t *button_pressed = NULL;
    sfIntRect rect = {0, 64, 96, 32};

    if (game->menu->cur_menu == NULL)
        return;
    button_pressed = check_button(game->menu->cur_menu, &mouse);
    if (button_pressed != NULL) {
        if (event.type == sfEvtMouseButtonPressed)
            sfSprite_setTextureRect(button_pressed->sprite, rect);
        if (button_pressed->action != NULL &&
            event.type == sfEvtMouseButtonReleased) {
            sfMusic_play(game->menu->btn_clicked);
            button_pressed->action(game);
        }
    }
}
