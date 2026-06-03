/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** menu_destroy
*/

#include "button.h"

void menu_destroy(button_t **menu)
{
    for (int i = 0; menu[i] != NULL; i++)
        button_destroy(menu[i]);
    free(menu);
}
