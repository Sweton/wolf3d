/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** find_scale
*/

#include "my.h"

sfVector2f find_scale(float x_size, float y_size,
    float w_x_size, float w_y_size)
{
    sfVector2f scale = {1, 1};

    scale.x = w_x_size / x_size;
    scale.y = w_y_size / y_size;
    return scale;
}
