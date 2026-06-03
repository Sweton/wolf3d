/*
** EPITECH PROJECT, 2026
** G-ING-200-LIL-2-1-myworld-8
** File description:
** game
*/

#ifndef GAME_H_
    #define GAME_H_

    #include "my.h"
    #include "ray.h"


typedef struct setting_s {
    int goombaphob;
    int selected_size;
    int nb_size;
    int sensibility;
    int *preset_size;
    int can_scroll;
    int frame_rate;
    int is_full_screen;
    sfVector2u window_size; // mybe usefull
    int volum; // 0 to 100%
    long double timer;
    int difficulty;
} setting_t;

typedef struct game_s {
    sfRenderWindow *window;

    struct setting_s *setting;
    sfVector2u window_size; // mybe usefull

    int choosed_world;
    char *grass_map_path;
    char *iced_map_path;
    char *fire_map_path;

    struct ray_s *ray;
    struct ray_s *entity_ray;
    sfVertexArray *vertex;

    sfTexture *sky_texture;
    sfTexture *floor_texture;
    sfRectangleShape *floor_sky_rect;
    sfShader *floor_sky_shader;
    sfRenderStates floor_sky_states;

    double loop_start_count;
    double cur_frame_rate;
    double fps;
    struct my_clock_s *clock_fps;

    sfTexture **wall_texture;
    sfTexture *placeholder;

    // entity
    sfTexture *goombaphob;
    struct entity_s *entity;
    sfTexture **entity_texture;

    struct player_s *player;

    sfTexture **weapon_texture;
    sfMusic **weapon_sound;

    sfMusic *game_music;
    sfMusic *setting_music;
    sfMusic *intro_music;

    sfSprite *hud;
    sfTexture *hud_texture;
    int last_weapon_id;
    sfSprite *cur_weap_logo;
    sfTexture *wpn_texture;
    sfText **hud_info;

    struct map_s *mini_map;

    struct menu_s *menu;

    void (*handle_input)(struct game_s *, int);
    void (*handle_click)(struct game_s *, sfVector2i *);

    const char *map_path;
    int **map;
    int map_width;
    int map_height;
    char *map_theme;
} game_t;

void init_weapon(game_t *game);
void init_shader(game_t *game);
void init_entity(game_t *game);
game_t *game_maker(void);

void handle_clicking(game_t *game, sfEvent event);
void draw_all_entity(game_t *game);
void floor_celing(game_t *game);
void find_entity(game_t *game);

void destroy_all_entity(game_t *game);
void destroy_game(game_t *game);

int is_wall(game_t *game, int x, int y);
void cast_all_rays(game_t *game);
void draw_rays(ray_t *ray, game_t *game, sfTexture *texture, int x_size);
void cast_sigle_rays(ray_t *ray, game_t *game);

char *my_strcat(char *s1, char const *s2);
void find_direction(ray_t *ray);
void get_ray_dist_and_size(ray_t *ray, game_t *game);
struct entity_s **sort_entity(game_t *game);

void init_hud(game_t *game);
void draw_hud(game_t *game);
void destroy_hud(game_t *game);
void init_texts(game_t *game);
void set_text(game_t *game);
void reset_scale(game_t *game);

#endif /* !GAME_H_ */
