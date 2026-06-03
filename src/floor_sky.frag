#ifdef GL_ES
precision mediump float;
#endif

uniform sampler2D floor_texture;
uniform sampler2D sky_texture;
uniform vec2 u_resolution;
uniform vec2 cam;
uniform vec2 dir;
uniform vec2 pos;

vec4 get_floor(void)
{
    float ray_dir_x0 = dir.x - cam.x;
    float ray_dir_y0 = dir.y - cam.y;
    float ray_dir_x1 = dir.x + cam.x;
    float ray_dir_y1 = dir.y + cam.y;

    float row_distance = -(0.5 * u_resolution.y) / (gl_FragCoord.y - (u_resolution.y * 0.5));
    float floor_step_x = row_distance * (ray_dir_x1 - ray_dir_x0) / u_resolution.x;
    float floor_step_y = row_distance * (ray_dir_y1 - ray_dir_y0) / u_resolution.x;

    float floor_x = (pos.x + row_distance * ray_dir_x0) + floor_step_x * gl_FragCoord.x;
    float floor_y = (pos.y + row_distance * ray_dir_y0) + floor_step_y * gl_FragCoord.x;

    float text_coord_x = floor_x - floor(floor_x);
    float text_coord_y = floor_y - floor(floor_y);
    vec2 text_pos = vec2(text_coord_x, text_coord_y);

    vec4 color = texture2D(floor_texture, text_pos.xy);

    if (row_distance > 2.0)
        color = color / (row_distance * 0.5);

    return color;
}

vec4 get_sky(void)
{
    float ray_dir_x0 = dir.x - cam.x;
    float ray_dir_y0 = dir.y - cam.y;
    float ray_dir_x1 = dir.x + cam.x;
    float ray_dir_y1 = dir.y + cam.y;

    float row_distance = (0.5 * u_resolution.y) / (gl_FragCoord.y - (u_resolution.y * 0.5)) * 4.0;
    float floor_step_x = row_distance * (ray_dir_x1 - ray_dir_x0) / u_resolution.x;
    float floor_step_y = row_distance * (ray_dir_y1 - ray_dir_y0) / u_resolution.x;

    float floor_x = (pos.x * 0.03125 + row_distance * ray_dir_x0) + floor_step_x * gl_FragCoord.x;
    float floor_y = (pos.y * 0.03125 + row_distance * ray_dir_y0) + floor_step_y * gl_FragCoord.x;

    float text_coord_x = floor_x - floor(floor_x);
    float text_coord_y = floor_y - floor(floor_y);
    vec2 text_pos = vec2(text_coord_x, text_coord_y);

    vec4 color = vec4(0.0, 0.0, 0.0, 0.0);

    if (gl_FragCoord.y > u_resolution.y * 0.5)
        color = texture2D(sky_texture, text_pos.xy);


    return color;
}

void main() {
    vec4 color = vec4(0.0, 0.0, 0.0, 0.0);

    if (gl_FragCoord.y <= u_resolution.y * 0.5)
        color = get_floor();
    if (gl_FragCoord.y > u_resolution.y * 0.5)
        color = get_sky();
	gl_FragColor = vec4(color);
}
