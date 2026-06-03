/*
** EPITECH PROJECT, 2026
** G-ING-200-LIL-2-1-myworld-8
** File description:
** clock_destroy
*/

#include "clock.h"

void clock_destroy(my_clock_t *clock)
{
    sfClock_destroy(clock->clock);
    free(clock);
}
