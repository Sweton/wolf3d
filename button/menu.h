/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** menu
*/

#ifndef MENU_H_
    #define MENU_H_

    #include "button.h"

typedef struct menu_s {
    sfVector2u window_size;
    int previous_menu_id;
    int cur_menu_id;
    int menu_nb_btn;
    sfMusic *soud_menu;
    sfMusic *btn_clicked;
    sfTexture *btn_text;
    sfFont *btn_font;
    struct button_s **cur_menu;
    sfTexture *launch_bg;
    sfSprite *sp_launch_bg;
} menu_t;


void menu_draw(game_t *game);
void menu_input(game_t *game, sfEvent event);
void mouse_over(game_t *game);
void menu_destroy(button_t **menu);
void open_menu(menu_t *menu);
menu_t *init_menu(sfVector2u *window_size);
button_t *button_maker(menu_t *menu, const button_t *preset);

#endif /* !MENU_H_ */
