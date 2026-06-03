/*
** EPITECH PROJECT, 2025
** create_enemy
** File description:
** create struct for enemy
*/

#include "clock.h"

my_clock_t *clock_maker(void)
{
    sfClock *clock_1 = sfClock_create();
    sfTime clock_2 = sfClock_getElapsedTime(clock_1);
    my_clock_t *clock = malloc(sizeof(my_clock_t) * 1);

    clock->clock = clock_1;
    clock->time = clock_2;
    clock->seconds = 0.0;
    return clock;
}
