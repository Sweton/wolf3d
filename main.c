/*
** EPITECH PROJECT, 2026
** G-ING-200-LIL-2-1-myworld-8
** File description:
** main
*/

#include "my.h"

int my_help(void)
{
    printf("USAGE\n\t./my_world <map.txt>\nDESCRIPTION\n\tA 3D map editor\n");
    printf("User Interactions :\n\t");
    printf("- Move the camera with the arrow keys\n\t");
    printf("- Zoom in and out with the + and - keys or by scrolling\n\t");
    printf("- Use 1, 2 and 3 to display certain elements of the map\n\t");
    printf("- Rotate the camera on the y axis with the ");
    printf("numpad 1 and 7 keys\n\t");
    printf("- Change the brush size with A and Z\n\t");
    printf("- Click to modify the height of the map and right click to cycle ");
    printf("between raise and sink\n");
    return 0;
}

int main(int ac, char **av, char **env)
{
    game_t *game;

    if (is_in_tty(env) == 1)
        return 84;
    if (ac != 1)
        return my_help();
    game = game_maker();
    if (game == NULL)
        return 84;
    loop(game);
    destroy_game(game);
    return 0;
}
