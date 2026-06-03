/*
** EPITECH PROJECT, 2026
** my_button
** File description:
** create_button
*/

#include "button.h"
#include "menu.h"

static void move_button(button_t *button)
{
    sfVector2f position = {button->x_pos, button->y_pos};
    sfFloatRect text_loc = sfText_getGlobalBounds(button->text);
    sfFloatRect sprite_loc = sfSprite_getGlobalBounds(button->sprite);

    sfSprite_setPosition(button->sprite, position);
    position.x += (sprite_loc.width - text_loc.width) / 2;
    position.y += (sprite_loc.height - text_loc.height) / 2;
    sfText_setPosition(button->text, position);
}

void set_btn_txt(menu_t *menu, button_t *button)
{
    button->text = sfText_create();
    sfText_setFont(button->text, menu->btn_font);
    sfText_setFillColor(button->text, sfWhite);
    sfText_setString(button->text, button->txt);
    sfText_setOutlineColor(button->text, sfBlack);
    sfText_setOutlineThickness(button->text, 1);
}

void set_btn_scale(button_t *button)
{
    sfVector2f scale = find_scale(96, 32,
        button->x_rig - button->x_pos, button->y_bot - button->y_pos);
    sfFloatRect txt_pos;
    sfFloatRect sprt_loc;

    sfSprite_setScale(button->sprite, scale);
    scale.x *= 0.5;
    scale.y *= 0.5;
    sfText_setScale(button->text, scale);
    txt_pos = sfText_getGlobalBounds(button->text);
    sprt_loc = sfSprite_getGlobalBounds(button->sprite);
    if (txt_pos.width > sprt_loc.width * 0.85) {
        sfText_setScale(button->text, (sfVector2f) {1.0, 1.0});
        txt_pos = sfText_getGlobalBounds(button->text);
        sfText_setScale(button->text,
            (sfVector2f) {(sprt_loc.width / txt_pos.width), scale.y});
    }
}

void button_set_bg(menu_t *menu, button_t *button)
{
    sfIntRect rect = {0, 0, 96, 32};

    button->sprite = sfSprite_create();
    button->chose_sprite = &rect;
    sfSprite_setTexture(button->sprite, menu->btn_text, sfTrue);
    sfSprite_setTextureRect(button->sprite, *(button->chose_sprite));
}

button_t *button_make_sfml(menu_t *menu, button_t *button,
    const button_t *preset)
{
    button->txt = my_strdup(preset->txt);
    button->action = preset->action;
    button->modifier = preset->modifier;
    set_btn_txt(menu, button);
    button_set_bg(menu, button);
    set_btn_scale(button);
    move_button(button);
    return button;
}

button_t *button_maker(menu_t *menu, const button_t *preset)
{
    button_t *button = malloc(sizeof(button_t) * 1);

    if (button == NULL)
        return NULL;
    button->x_grid_cut = preset->x_grid_cut;
    button->y_grid_cut = preset->y_grid_cut;
    button->x_size = preset->x_size;
    button->y_size = preset->y_size;
    button->x_pos = (menu->window_size.x / preset->x_grid_cut * preset->x_pos);
    button->y_pos = (menu->window_size.y / preset->y_grid_cut * preset->y_pos);
    button->x_rig = (menu->window_size.x / preset->x_grid_cut *
        (preset->x_pos + preset->x_size));
    button->y_bot = (menu->window_size.y / preset->y_grid_cut *
        (preset->y_pos + preset->y_size));
    button_make_sfml(menu, button, preset);
    return button;
}
