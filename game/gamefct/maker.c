/*
** EPITECH PROJECT, 2026
** G-ING-200-LIL-2-1-myworld-8
** File description:
** maker
*/

#include "my.h"
#include "button.h"
#include "clock.h"
#include "entity.h"
#include "player.h"
#include "preset.h"
#include "weapon.h"
#include "map.h"
#include "menu.h"
#include "preset.h"
#include "world.h"

static void set_wall_texture(game_t *game)
{
    char *text_path = NULL;

    game->placeholder = sfTexture_createFromFile("asset/placeholder.png",
        NULL);
    game->wall_texture = malloc(sizeof(sfTexture *) * 7);
    if (game->wall_texture == NULL)
        return;
    text_path = my_strfuse(3, "asset/world/", game->map_theme, "/wall.png");
    game->wall_texture[0] = sfTexture_createFromFile(text_path, NULL);
    free(text_path);
    text_path = my_strfuse(3, "asset/world/", game->map_theme, "/hard_block.png");
    game->wall_texture[1] = sfTexture_createFromFile(text_path, NULL);
    free(text_path);
    text_path = my_strfuse(3, "asset/world/", game->map_theme, "/lucky_block.png");
    game->wall_texture[2] = sfTexture_createFromFile(text_path, NULL);
    free(text_path);
    text_path = my_strfuse(3, "asset/world/", game->map_theme, "/stone.png");
    game->wall_texture[3] = sfTexture_createFromFile(text_path, NULL);
    free(text_path);
    text_path = my_strfuse(3, "asset/world/", game->map_theme, "/grid.png");
    game->wall_texture[4] = sfTexture_createFromFile(text_path, NULL);
    free(text_path);
    text_path = my_strfuse(3, "asset/world/", game->map_theme, "/break_wall.png");
    game->wall_texture[5] = sfTexture_createFromFile(text_path, NULL);
    game->wall_texture[6] = NULL;
}

static void init_fps(game_t *game)
{
    game->clock_fps = clock_maker();
    game->loop_start_count = game->clock_fps->seconds;
    game->fps = 0;
    game->cur_frame_rate = 0;
}

void init_window(game_t *game)
{
    int x_size = game->setting->preset_size[game->setting->selected_size];

    game->window_size = (sfVector2u) {x_size, x_size * 9 / 16};
    game->vertex = sfVertexArray_create();
    game->window = def_window(game, "MarioFPS");
    game->fps = 0;
}

setting_t *init_setting(void)
{
    setting_t *setting = malloc(sizeof(setting_t) * 1);

    if (setting == NULL)
        return NULL;
    setting->nb_size = 5;
    setting->selected_size = setting->nb_size - 1;
    setting->preset_size = malloc(sizeof(int) * setting->nb_size);
    setting->preset_size[0] = 432;
    setting->preset_size[1] = 1024;
    setting->preset_size[2] = 1280;
    setting->preset_size[3] = 1600;
    setting->preset_size[4] = 1920;
    setting->frame_rate = 60;
    setting->is_full_screen = 0;
    setting->timer = 0.0;
    setting->difficulty = 1;
    setting->can_scroll = 1;
    setting->volum = 100;
    setting->goombaphob = 0;
    return setting;
}

static void init_game_content(game_t *game)
{
    game->setting = init_setting();
    init_window(game);
    init_entity(game);
    open_world(game);
    init_shader(game);
    set_wall_texture(game);
    game->player = player_maker(game);
    init_weapon(game);
    game->game_music = sfMusic_createFromFile("asset/sound_track/game.mp3");
    sfMusic_setLoop(game->game_music, sfTrue);
    game->setting_music = sfMusic_createFromFile("asset/sound_track/menu.mp3");
    sfMusic_setLoop(game->setting_music, sfTrue);
    game->intro_music = sfMusic_createFromFile("asset/sound_track/title.mp3");
    sfMusic_setLoop(game->intro_music, sfTrue);
    sfMusic_play(game->intro_music);
    game->map_path = NULL;
    game->mini_map = map_maker(game);
    game->menu = init_menu(&(game->window_size));
    init_hud(game);
    init_fps(game);
}

game_t *game_maker()
{
    game_t *game = malloc(sizeof(game_t) * 1);

    if (game == NULL)
        return NULL;
    game->ray = malloc(sizeof(ray_t) * 1);
    game->choosed_world = 1;
    game->grass_map_path = strdup("asset_wolrd/grass.txt");
    game->iced_map_path = strdup("asset_wolrd/ice.txt");
    game->fire_map_path = strdup("asset_wolrd/fire.txt");
    game->entity = NULL;
    game->map_theme = NULL;
    game->map = NULL;
    init_game_content(game);
    if (game->map == NULL)
        return NULL;
    return game;
}
