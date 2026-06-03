/*
** EPITECH PROJECT, 2025
** struct_sprite
** File description:
** struct for sprite and stock all is information
*/

#include "my.h"

#ifndef CLOCK
    #define CLOCK

typedef struct my_clock_s {
    sfClock *clock;
    sfTime time;
    double seconds;
    double *reset_time;
} my_clock_t;

my_clock_t *clock_maker(void);
void clockupdater(my_clock_t *clock);
int clock_action_no_reset(my_clock_t *clock, double reset);
int clock_action(my_clock_t *clock, double reset);
void clock_destroy(my_clock_t *clock);

#endif
