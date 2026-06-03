/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** button_pressed
*/

#include "button.h"

int button_pressed(button_t *button, int x_m_pos, int y_m_pos)
{
    if ((button->x_pos < x_m_pos && x_m_pos < button->x_rig)
        && (button->y_pos < y_m_pos && y_m_pos < button->y_bot))
        return 1;
    return 0;
}
