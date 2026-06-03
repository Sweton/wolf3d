/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** sort_entity
*/

#include "my.h"
#include "player.h"
#include "entity.h"

void find_dist_entity(game_t *game, entity_t ***lst_entity, double **lst_dist)
{
    int nb_entity = 0;

    for (entity_t *cur_entity = game->entity; cur_entity != NULL;
        cur_entity = cur_entity->next)
        nb_entity += 1;
    (*lst_entity) = malloc(sizeof(entity_t *) * (nb_entity + 1));
    (*lst_dist) = malloc(sizeof(double) * nb_entity);
    (*lst_entity)[0] = game->entity;
    if ((*lst_entity)[0] != NULL)
        (*lst_dist)[0] = (pow(game->player->x - (*lst_entity)[0]->x, 2) +
            pow(game->player->y - (*lst_entity)[0]->y, 2));
    for (int i = 1; i < nb_entity; i++) {
        (*lst_entity)[i] = (*lst_entity)[i - 1]->next;
        (*lst_dist)[i] = (pow(game->player->x - (*lst_entity)[i]->x, 2) +
            pow(game->player->y - (*lst_entity)[i]->y, 2));
    }
    (*lst_entity)[nb_entity] = NULL;
}

int find_smallest_dist(double *lst_dist, entity_t **lst_entity, int i)
{
    int sub_pos = i;

    for (int y = i; lst_entity[y] != NULL; y++) {
        if (lst_dist[sub_pos] < lst_dist[y]) {
            sub_pos = y;
        }
    }
    return sub_pos;
}

entity_t **sort_entity(game_t *game)
{
    entity_t **lst_entity = NULL;
    double *lst_dist = NULL;
    int sub_pos = 0;
    entity_t *entity_tmp = NULL;
    double dist_tmp = 0;

    find_dist_entity(game, &lst_entity, &lst_dist);
    for (int i = 0; lst_entity[i] != NULL; i++) {
        sub_pos = find_smallest_dist(lst_dist, lst_entity, i);
        if (i != sub_pos) {
            entity_tmp = lst_entity[i];
            lst_entity[i] = lst_entity[sub_pos];
            lst_entity[sub_pos] = entity_tmp;
            dist_tmp = lst_dist[i];
            lst_dist[i] = lst_dist[sub_pos];
            lst_dist[sub_pos] = dist_tmp;
        }
    }
    return lst_entity;
}
