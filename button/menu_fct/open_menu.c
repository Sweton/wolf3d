/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** menu_maker
*/

#include "my.h"
#include "button.h"
#include "menu.h"
#include "menu_preset.h"

void open_menu(menu_t *menu)
{
    int btn_place = 0;

    menu->menu_nb_btn = 0;
    if (menu->cur_menu != NULL)
        menu_destroy(menu->cur_menu);
    for (int i = 0; all_menu[i].txt != NULL; i++)
        if (all_menu[i].menu_id == menu->cur_menu_id)
            menu->menu_nb_btn += 1;
    if (menu->menu_nb_btn == 0) {
        menu->cur_menu = NULL;
        return;
    }
    menu->cur_menu = malloc(sizeof(button_t *) * (menu->menu_nb_btn + 1));
    for (int i = 0; all_menu[i].txt != NULL; i++) {
        if (all_menu[i].menu_id == menu->cur_menu_id) {
            menu->cur_menu[btn_place] = button_maker(menu, &(all_menu[i]));
            btn_place += 1;
        }
    }
    menu->cur_menu[menu->menu_nb_btn] = NULL;
}
