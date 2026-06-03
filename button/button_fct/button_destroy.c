/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** button_destroy
*/

#include "button.h"

void button_destroy(button_t *button)
{
    sfSprite_destroy(button->sprite);
    sfText_destroy(button->text);
    free(button);
}
