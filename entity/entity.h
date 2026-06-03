/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** entity
*/

#ifndef ENTITY_H_
    #define ENTITY_H_

    #include "my.h"
    #include "player.h"

typedef struct entity_s {
    char what_type;
    double world_x_size;
    double world_y_size;
    double x;
    double y;
    int on_touch;       // si action lorsqu'elle se fait toucher
    int on_hit;         // si action lorsqu'elle se fait tirer desuus
    int pv;
    int status;         // si 0 rien | 1 geler | 2 bruler
    char *texture_path;
    int text_x_size;
    int text_y_size;
    int texture_id;
    int is_shootable;
    my_clock_t *last_attack;
    sfTexture *texture;
    void (*action)(game_t *, struct entity_s *, struct entity_s *);
    struct entity_s *next;
    void (*ia)(struct entity_s *, game_t *);
} entity_t;

// ia
void go_to_player(entity_t *entity, game_t *game);

void all_entity_behind_wall(game_t *game, player_t *player);
void entity_behind_wall(game_t *game, player_t *player, entity_t *entity);
void entity_destroy(game_t *game, entity_t *cur, entity_t *prev);
entity_t *entity_maker(int value, int pos_x, int pos_y, game_t *game);
entity_t *is_entity(double x, double y, game_t *game);
void check_all_collision(game_t *game);
void damage_mario(game_t *game, entity_t *entity, entity_t *previous);
void heal_mario(game_t *game, entity_t *entity, entity_t *previous);
void convert_goomba(entity_t *entity, setting_t *setting,
    sfTexture **goomba, sfTexture *goombaphob);

#endif /* !ENTITY_H_ */
