NAME = cub3D

CC = cc

CFLAGS = -Wall -Werror -Wextra -g

FLAGS = -lreadline

INCS = -Iinclude -Ilibft/src/libft/libft.h

OBJDIR = obj

LIBFT = src/libft/libft.a

MLX_DIR = src/minilibx-linux

MLX = $(MLX_DIR)/libmlx.a

MLX_FLAGS = -L$(MLX_DIR) -lmlx -lXext -lX11 -lm

SRCS = src/main.c \
		src/file/checkmap.c \
		src/file/filecheck.c \
		src/file/settexture.c \
		src/file/getline.c \
		src/file/fillstruct.c \
		src/file/getmap.c \
		src/file/player.c \
		src/file/check_utils.c \
		src/error/exit.c \
		src/initializer/init.c \
		src/initializer/init_helper.c \
		src/keyboard/hooks.c \
		src/keyboard/movement.c \
		src/raycasting/create_wnd.c \
		src/raycasting/dda.c \
		src/raycasting/raycast.c \
		src/raycasting/rendering.c \

OBJS = $(SRCS:%.c=$(OBJDIR)/%.o)

all: $(LIBFT) $(MLX) $(NAME)

$(NAME): $(OBJS) $(LIBFT) $(MLX)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(MLX_FLAGS) $(FLAGS) -o $(NAME)

$(LIBFT):
	$(MAKE) -C src/libft

$(MLX):
	$(MAKE) -C $(MLX_DIR)

$(OBJDIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCS) -I$(MLX_DIR) -c $< -o $@

clean:
	rm -rf $(OBJDIR)
	$(MAKE) -C src/libft clean

fclean: clean
	rm -f $(NAME)
	rm -f $(LIBFT)

re: fclean all

.PHONY: all clean fclean re
