/*
** EPITECH PROJECT, 2026
** G-ING-200-LIL-2-1-myworld-8
** File description:
** clock_need_action
*/

#include "clock.h"

int clock_action(my_clock_t *clock, double reset)
{
    clockupdater(clock);
    if (reset > 0.0) {
        if ((clock->seconds) > reset) {
            sfClock_restart(clock->clock);
            return 1;
        }
    } else {
        if ((clock->seconds) > 0.015625) {
            sfClock_restart(clock->clock);
            return 1;
        }
    }
    return 0;
}

int clock_action_no_reset(my_clock_t *clock, double reset)
{
    clockupdater(clock);
    if (reset > 0.0) {
        if ((clock->seconds) > reset)
            return 1;
    } else
        if ((clock->seconds) > 0.015625)
            return 1;
    return 0;
}
