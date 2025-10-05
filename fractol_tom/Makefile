NAME			=	fractol
NAME_BNS		=	fractol_bonus



CC				=	cc
C_FLAGS			=	-Wall -Wextra -Werror
LIBFT_FLAGS		=	-L $(LIBFT_DIR) -lft
# MLXFLAGS		=	-lmlx -framework OpenGL -framework AppKit
# MLX_FLAGS		=	-I $(LIBMLX_DIR) -L $(LIBMLX_DIR) -lmlx -framework OpenGL -framework AppKit
MLX_FLAGS		=	-I $(LIBMLX_DIR) -L $(LIBMLX_DIR) -lmlx -lXext -lX11 -lm
# LIBMATH_FLAGS	=	-lm



FILES			=	main.c			\
					error.c			\
					init.c			\
					draw.c			\
					calculate.c		\
					hook.c

HDR_FILES		=	fractol.h



SRC_DIR			=	src
OBJ_DIR			=	obj
HDR_DIR			=	inc


SRC				=	$(addprefix $(SRC_DIR)/, $(FILES))
OBJ				=	$(addprefix $(OBJ_DIR)/, $(FILES:%.c=%.o))
HDR				=	$(addprefix $(HDR_DIR)/, $(HDR_FILES))



LIBFT			=	$(LIBFT_DIR)/$(LIBFT_LIB)
LIBFT_DIR		=	libft
LIBFT_LIB		=	libft.a

LIBMLX			=	$(LIBMLX_DIR)/$(LIBMLX_LIB)
LIBMLX_DIR		=	mlx
LIBMLX_LIB		=	libmlx.a






all				:	$(NAME)

bonus			:	$(NAME_BNS)



$(NAME)			:	$(OBJ) $(LIBFT) $(LIBMLX)
				$(CC) $(CFLAGS) -o $@ $(OBJ) $(LIBFT_FLAGS) $(MLX_FLAGS) -lm

$(NAME_BNS)		:	$(OBJ) $(LIBFT) $(LIBMLX)
				$(CC) $(CFLAGS) -o $@ $(OBJ) $(LIBFT_FLAGS) $(MLX_FLAGS) -lm



$(OBJ_DIR)/%.o	:	$(SRC_DIR)/%.c
				mkdir -p $(OBJ_DIR)
				$(CC) $(CFLAGS) -c $< -o $@
# 				$(CC) $(CFLAGS) -c $< -o $@ $(LIBFT_FLAGS) $(MLX_FLAGS) -lm



$(LIBFT)		:
			make -C $(LIBFT_DIR)

$(LIBMLX)		:
			make -C $(LIBMLX_DIR)



clean			:
				rm -Rf $(OBJ_DIR)
				make -C $(LIBFT_DIR) clean
				make -C $(LIBMLX_DIR) clean

fclean			:	clean
				rm -f $(NAME) $(NAME_BNS)
				make -C $(LIBFT_DIR) fclean
				make -C $(LIBMLX_DIR) clean



re				:	fclean all

rebon			:	fclean bonus



.PHONY			:	all bonus clean fclean re rebon
