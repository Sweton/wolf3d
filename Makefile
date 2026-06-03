##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## make my_hunter
##

## (make now ERROR="-g -Wextra -Wall") = compile avec les flag d'error

CC	=	gcc

ERROR	=

SRC	=	main.c

OBJ     =       $(SRC:.c=.o)

NAME    =       wolf3d

CFLAGS	=	-I./include -I./game -I./button -I./player -I./clock -I./entity -I./map -I./setting -I./world $(ERROR)

FLAG_IMPORTED_LIB	=	-lcsfml-graphics -lcsfml-window -lcsfml-system -lcsfml-audio -DGL_GLEXT_PROTOTYPES -lOpenGL -lm

FLAG_LIB	=	-L./ -lmy 

LIB_SRC	=	src/is_in_tty.c	\
		src/find_scale.c	\
		src/handle_shader.c	\
		src/loop.c			\
		src/poll_event.c	\
		src/my_strcat.c	\
		src/def_window.c	\
		src/my_itoa.c	\
		src/my_strfuse.c	\
		src/my_strdup.c	\
		src/my_strsplit.c	\
		src/my_strclean.c	\
		src/my_arr_misc.c	\
		src/my_strisnum.c	\
		src/my_strisbool.c	\
		game/gamefct/maker.c	\
		game/gamefct/init_game/init_set_entity.c	\
		game/gamefct/init_game/init_shader.c	\
		game/gamefct/init_game/init_weapon.c	\
		game/gamefct/destroy.c	\
		game/gamefct/hud.c	\
		game/gamefct/hud_text.c	\
		game/gamefct/reset_scale.c	\
		game/raycasting/raycasting.c	\
		game/raycasting/draw_ray.c	\
		game/raycasting/is_wall.c	\
		game/raycasting/entity.c	\
		game/raycasting/sort_entity.c	\
		game/raycasting/entity_behind_wall.c	\
		map/content_create.c	\
		map/map_create.c	\
		map/map_draw.c	\
		map/map_destroy.c	\
		player/player.c	\
		player/movement.c	\
		player/head_bob.c	\
		player/physics.c	\
		player/look.c	\
		player/set_weapon.c	\
		player/init_n_player.c	\
		player/shoot.c	\
		button/button_fct/button_maker.c	\
		button/button_fct/button_destroy.c	\
		button/button_fct/button_draw.c	\
		button/button_fct/button_pressed.c	\
		button/option/close_game.c	\
		button/option/param_game.c	\
		button/option/back.c	\
		button/option/resume_game.c	\
		button/option/full_screen.c	\
		button/option/volume.c	\
		button/option/change_map.c	\
		button/option/new_game.c	\
		button/option/continue.c	\
		button/option/scroll.c	\
		button/option/load.c	\
		button/option/save.c	\
		button/option/window_size.c	\
		button/option/goombaphob.c	\
		button/bonus_param/check_setting.c	\
		button/bonus_param/volum.c	\
		button/bonus_param/window.c	\
		button/menu_fct/init_menu.c	\
		button/menu_fct/open_menu.c	\
		button/menu_fct/menu_destroy.c	\
		button/menu_fct/menu_draw.c	\
		button/menu_fct/menu_input.c	\
		clock/clock_fct/clock_action.c	\
		clock/clock_fct/clock_destroy.c	\
		clock/clock_fct/clock_maker.c	\
		clock/clock_fct/clock_update.c	\
		entity/entity_maker.c	 \
		entity/entity_destroy.c	 \
		entity/is_entity.c	\
		entity/collision.c	\
		entity/convert_goomba.c	\
		entity/IA/go_to_player.c	\
		world/load_world.c	\
		world/change_wolrd.c	\

LIB_OBJ	=	$(LIB_SRC:.c=.o)

LIB_NAME	=	libmy.a

all:	$(NAME)

color:
	@echo "\033[1;38;2;188;179;254m"

header:	color
	@echo "\t\t\t\t---| Main compilator |---"

$(NAME):	header	\
		$(OBJ)	\
		$(LIB_OBJ)
	ar rc $(LIB_NAME) $(LIB_OBJ) 
	$(CC) -o $(NAME) $(OBJ) $(LIB_OBJ) $(FLAG_IMPORTED_LIB) $(FLAG_LIB)

now:	fclean
	make -j4
	./$(NAME)

vnow:	fclean
	make ERROR="-g" -j4
	valgrind ./$(NAME)

vnow+:	fclean
	make ERROR="-g" -j4
	valgrind --leak-check=full ./$(NAME)

clean:	header
	rm -f $(OBJ)
	rm -f $(LIB_OBJ)

fclean:	header	\
		clean
	rm -f $(LIB_NAME)
	rm -f $(NAME)

re:	fclean all
