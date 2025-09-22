# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/18 10:46:00 by tvoisin           #+#    #+#              #
#    Updated: 2025/03/18 10:46:00 by tvoisin          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC       = cc
CFLAGS   = -Wall -Wextra -Werror -o3 -g3 -MMD -MP $(INCLUDES) $(MLX_INC) $(LIBFT_INC)
NAME     = cub3D
INCLUDES = -I includes/ -I printf/ -I minilibx-linux/

SRC_DIR  = src
OBJ_DIR  = obj

MLX_PATH = minilibx-linux/
MLX_LIB  = -L$(MLX_PATH) -lmlx -lm -lXext -lX11
MLX_INC  = -I$(MLX_PATH)

LIBFT_INC = -I libft1/
LIBFT_PATH = libft1/
LIBFT_LIB  = -L$(LIBFT_PATH) -lft

SRC_FILES = cub.c error_map.c util.c error_in_map.c init_win.c player_init.c\
			raycasting.c player_turn.c texturs.c textur_init.c player_moov.c\
			minimap.c

SRC  = $(addprefix $(SRC_DIR)/, $(SRC_FILES))

OBJ  = $(patsubst %.c, $(OBJ_DIR)/%.o, $(SRC))
DEPS = $(OBJ:.o=.d)

MLX_LIB_FILE = $(MLX_PATH)libmlx_Linux.a

all: libft1_always mlx_always $(NAME)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

libft1_always:
	@$(MAKE) -C $(LIBFT_PATH)

mlx_always:
	@$(MAKE) -C $(MLX_PATH)

$(NAME): Makefile libft1_always mlx_always $(OBJ) ./include/cub3d.h
	$(CC) $(CFLAGS) $(OBJ) $(MLX_LIB) $(LIBFT_LIB) -o $(NAME)

-include $(DEPS)

clean:
	rm -rf $(OBJ_DIR)
	@$(MAKE) -C $(LIBFT_PATH) clean
	@$(MAKE) -C $(MLX_PATH) clean

fclean: clean
	rm -f $(NAME)
	@$(MAKE) -C $(LIBFT_PATH) fclean

re: fclean all

nico:
	make && ./$(NAME) maps/test1.cub

tit:
	make && valgrind --leak-check=full --track-fds=yes ./$(NAME) maps/test1.cub

normi:
	norminette $(SRC)
	norminette libft1
	norminette include

.PHONY: all clean fclean re libft1_always mlx_always nico tit normi