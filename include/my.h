/*
** EPITECH PROJECT, 2026
** myworld
** File description:
** bs
*/

#ifndef MY_H
    #define MY_H
    #include <SFML/Audio/Export.h>
    #include <SFML/Audio/SoundStatus.h>
    #include <SFML/Audio/Types.h>
    #include <SFML/Audio.h>
    #include <SFML/System/InputStream.h>
    #include <SFML/System/Time.h>
    #include <SFML/System/Vector3.h>
    #include <SFML/System.h>
    #include <SFML/Graphics.h>
    #include <SFML/OpenGL.h>
    #include <stddef.h>
    #include <stdlib.h>
    #include <time.h>
    #include <stdio.h>
    #include <math.h>
    #include <string.h>
    #include <unistd.h>
    #include <time.h>
    #include <stdbool.h>

    #include "game.h"


typedef struct game_s game_t;

int my_strlen(char const *str);
char *my_strdup(const char *str);
char *my_itoa(int nb);
char *my_strfuse(int nb_str, ...);
char *my_strcat(char *s1, char const *s2);

sfVector2f find_scale(float x_size, float y_size,
    float w_x_size, float w_y_size);

    #define FOV (M_PI / 2.5)
    #define PI 3.141592653589793

    #define VOLUME_STEP 10
    #define VOLUME_MAX 100
    #define VOLUME_MIN 0

int is_wall(game_t *game, int x, int y);
extern int **map;
void draw_floor_and_ceiling(game_t *game);
void handle_shader(game_t *game);
int is_in_tty(char **env);
void loop(game_t *game);
void poll_event(game_t *game);
sfRenderWindow *def_window(game_t *game, char *name);
char **my_strsplit(char *str, char *delim);
int my_charinstr(char c, char *str);
char *my_strclean(char *str, char *delimiter);
void my_arrfree(char **array);
int my_strlen(char const *str);
int my_arrlen(char **array);
int my_strisnum(char const *str);
int my_strisbool(char const *str);

#endif /* !MY_H */
