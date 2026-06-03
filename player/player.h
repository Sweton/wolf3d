/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** player
*/

#ifndef PLAYER_H_
    #define PLAYER_H_

    #include "my.h"
    #include "game.h"
    #include "clock.h"
    #include "ray.h"
    #define MAX_VEL_WALK 0.07
    #define MAX_VEL_RUN 0.15
    #define FRICTION 0.85
    #define SPRINT_DECEL 0.006
    #define MAX_STAMINA 500
    #define HITBOX 0.2

typedef struct game_s game_t;

typedef struct weapon_s {
    int id;
    int damage;
    int range;
    // fct give enemy_status use the same on you if r_click
    int cur_ammo;
    int load_size;
    int tt_ammo;
    char *text_path;
    sfSprite *sprite;
    char *sound_path;
    sfMusic *shoot_sound;
    int frame;
    int anim_dir;
    my_clock_t *anim_clock;
} weapon_t;

typedef struct player_s {
    sfView *view;
    double x;
    double y;
    double angle_x;
    int map_x;
    int map_y;
    double dir_x;     // l'orientation de la cam lié avec celui du dessou
    double dir_y;     //    (doivent etre perpendiculaire)
    double cam_x;     // comme une representation de notre ecran
    double cam_y;     //    sous forme de vecteur/ligne 2D
    double cam_line;  // pseudo FOV en meme temps
    double fov;

    bool bob_down;
    double angle_y;

    int health;
    int max_health;

    int nb_weapon;
    weapon_t *cur_weapon;
    ray_t *ray;
    int unlock_weapon; // selecteur binair

    sfVector2f vel;
    double sp_bst; // cur_frame_rate * 100
    float max_vel;
    bool recovering;
    int stamina;
    int max_stamina;

    double sensibility; // vitesse pour que la cam bouge (pi * 2 = 1tour)
    void (*move_forward)(struct player_s *);
    void (*move_backward)(struct player_s *);
    void (*move_left)(struct player_s *);
    void (*move_right)(struct player_s *);
    void (*look_left)(struct player_s *);
    void (*look_right)(struct player_s *);
    void (*look_up)(struct player_s *);
    void (*look_down)(struct player_s *);
} player_t;

void amply_weapon(ray_t *ray, weapon_t *weapon);
struct entity_s *try_shoot(player_t *player, game_t *game);
player_t *player_maker(game_t *game);
void init_look(player_t *player);
void init_movement(player_t *player);
void movement_checker(player_t *player, game_t *game, int pos_x);
void bob_head(player_t *player, game_t *game);
bool any_move_key(void);
void set_weapon(game_t *game, player_t *player, int id_w);
void next_weapon(game_t *game, player_t *player);
void prev_weapon(game_t *game, player_t *player);
void init_n_player(game_t *game, player_t *n_player);

#endif /* !PLAYER_H_ */
