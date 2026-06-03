/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** menu_preset
*/

#ifndef MENU_PRESET_H_
    #define MENU_PRESET_H_

    #include "button.h"

static const struct button_s all_menu[] = {
    {-1, 20, 20, 2, 1, 9, 9, 0, 0,
        "Continue", NULL, NULL, NULL, &continue_game, NULL},
    {-1, 20, 20, 2, 1, 9, 11, 0, 0,
        "New game", NULL, NULL, NULL, &new_game, NULL},
    {-1, 20, 20, 2, 1, 9, 13, 0, 0,
        "Setting", NULL, NULL, NULL, &param_game, NULL},
    {-1, 20, 20, 2, 1, 9, 15, 0, 0,
        "Exit", NULL, NULL, NULL, &close_game, NULL},
    {1, 16, 16, 2, 1, 7, 2, 0, 0,
        "Resume", NULL, NULL, NULL, &resume_game, NULL},
    {1, 16, 16, 2, 1, 7, 4, 0, 0,
        "Load", NULL, NULL, NULL, &load, NULL},
    {1, 16, 16, 2, 1, 7, 6, 0, 0,
        "Save", NULL, NULL, NULL, &try_save, NULL},
    {1, 16, 16, 2, 1, 7, 8, 0, 0,
        "Setting", NULL, NULL, NULL, &param_game, NULL},
    {1, 16, 16, 2, 1, 7, 10, 0, 0,
        "Exit", NULL, NULL, NULL, &close_game, NULL},
    {2, 16, 16, 2, 1, 2, 1, 0, 0,
        "Back", NULL, NULL, NULL, &back, NULL},
    {2, 16, 16, 2, 1, 9, 4, 0, 0,
        "Fullscreen", NULL, NULL, NULL, &set_fscreen, &check_fullscreen},
    {2, 16, 16, 2, 1, 9, 6, 0, 0,
        "Window+", NULL, NULL, NULL, &window_size_up, NULL},
    {2, 16, 16, 2, 1, 9, 8, 0, 0,
        "Window-", NULL, NULL, NULL, &window_size_sub, NULL},
    {2, 16, 16, 2, 1, 9, 10, 0, 0,
        "Scroll", NULL, NULL, NULL, &scroll, &check_scroll_off},
    {2, 16, 16, 2, 1, 5, 4, 0, 0,
        "MUS+", NULL, NULL, NULL, &volume_up, &vol_is_max},
    {2, 16, 16, 2, 1, 5, 6, 0, 0,
        "100", NULL, NULL, NULL, NULL, &set_txt_vol},
    {2, 16, 16, 2, 1, 5, 8, 0, 0,
        "MUS-", NULL, NULL, NULL, &volume_down, &vol_is_bottom},
    {2, 16, 16, 2, 1, 5, 10, 0, 0,
        "Goombaphob", NULL, NULL, NULL, &goombaphob, &check_goombaphob},
    {3, 16, 16, 2, 1, 7, 5, 0, 0,
        "Are you sure?", NULL, NULL, NULL, NULL, NULL},
    {3, 16, 16, 2, 1, 5, 7, 0, 0,
        "Yes", NULL, NULL, NULL, &save, NULL},
    {3, 16, 16, 2, 1, 9, 7, 0, 0,
        "No", NULL, NULL, NULL, &back, NULL},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, NULL, NULL, NULL, NULL, NULL, NULL}};


#endif /* !MENU_PRESET_H_ */
