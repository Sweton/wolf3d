/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** button
*/

#ifndef BUTTON_H_
    #define BUTTON_H_

    #include "game.h"

typedef struct button_s {
    int menu_id;
    int x_grid_cut;     // how cut the grid in x
    int y_grid_cut;     // how cut the grid in y
    int x_size;         // size of the button in axis x
    int y_size;         // size of the button in axis y
    int x_pos;          // x_position
    int y_pos;          // y_pose
    int x_rig;          // x_position (not give calculated)
    int y_bot;          // y_pose     (not give calculated)
    char *txt;          // tkt dans le button
    sfText *text;       // text
    sfIntRect *chose_sprite;
    sfSprite *sprite;   // sprite
    void (*action)(game_t *);   // fct of the action
    int (*modifier)(game_t *, struct button_s *);   // fct of the action
} button_t;

void button_draw(game_t *game, button_t *button);
void button_destroy(button_t *button);
int button_pressed(button_t *button, int x_m_pos, int y_m_pos);

void close_game(game_t *game);
void resume_game(game_t *game);
void reset_game(game_t *game);
void param_game(game_t *game);
void set_fscreen(game_t *game);
void try_save(game_t *game);
void load(game_t *game);
void save(game_t *game);
void scroll(game_t *game);
void window_size_sub(game_t *game);
void window_size_up(game_t *game);

void goombaphob(game_t *game);

void set_grass_map(game_t *game);
void set_ice_map(game_t *game);
void set_fire_map(game_t *game);

void back(game_t *game);

void volume_up(game_t *game);
void volume_down(game_t *game);

void new_game(game_t *game);
void continue_game(game_t *game);

int vol_is_max(game_t *game, button_t *button);
int vol_is_bottom(game_t *game, button_t *button);
int check_scroll_off(game_t *game, button_t *button);
int set_txt_vol(game_t *game, button_t *button);
int check_fullscreen(game_t *game, button_t *button);
int check_goombaphob(game_t *game, button_t *button);

#endif /* !BUTTON_H_ */
