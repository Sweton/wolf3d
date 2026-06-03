/*
** EPITECH PROJECT, 2026
** G-ING-210-LIL-2-1-wolf3d-10
** File description:
** ray
*/

#ifndef RAY_H_
    #define RAY_H_

typedef struct ray_s {
    int id;
    int face;
    int line_size;
    int map_pos_x;
    int map_pos_y;
    double side_dist_x;
    double side_dist_y;

    // basic ray casting
    int block;
    double eucli_dist;
    double distance;
    double ray_dir_x;
    double ray_dir_y;
    double flt_pos_x;
    double flt_pos_y;
    int step_x;
    int step_y;
    double dlt_dist_x;
    double dlt_dist_y;
    double angle_x;

    // entity raycasting
    double inv_det;
    double transform_x;
    double transform_y;
    int spriteWidth;
    int spriteScreenX;
    int left_pos;
    int right_pos;

    //shoot
    struct entity_s *entity;

    // draw part
    int point_up;
    int point_down;
    double hit_pos;
} ray_t;

#endif /* !RAY_H_ */
