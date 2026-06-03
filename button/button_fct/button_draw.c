/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** button_draw
*/

#include "button.h"

void button_draw(game_t *game, button_t *button)
{
    if (button->sprite != NULL)
        sfRenderWindow_drawSprite(game->window, button->sprite, NULL);
    if (button->text != NULL)
        sfRenderWindow_drawText(game->window, button->text, NULL);
}
