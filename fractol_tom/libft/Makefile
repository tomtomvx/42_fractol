NAME				=	libft.a


CC					=	cc
CFLAGS				=	-Wall -Wextra -Werror


FILES				=	ft_isalpha.c\
						ft_isdigit.c\
						ft_isalnum.c\
						ft_isascii.c\
						ft_isprint.c\
						ft_strlen.c\
						ft_memset.c\
						ft_bzero.c\
						ft_memcpy.c\
						ft_memmove.c\
						ft_strlcpy.c\
						ft_strlcat.c\
						ft_toupper.c\
						ft_tolower.c\
						ft_strchr.c\
						ft_strrchr.c\
						ft_strncmp.c\
						ft_memchr.c\
						ft_memcmp.c\
						ft_strnstr.c\
						ft_atoi.c\
						ft_calloc.c\
						ft_strdup.c\
						ft_substr.c\
						ft_strjoin.c\
						ft_strtrim.c\
						ft_split.c\
						ft_itoa.c\
						ft_strmapi.c\
						ft_striteri.c\
						ft_putchar_fd.c\
						ft_putstr_fd.c\
						ft_putendl_fd.c\
						ft_putnbr_fd.c\
\
						ft_lstnew.c\
						ft_lstadd_front.c\
						ft_lstsize.c\
						ft_lstlast.c\
						ft_lstadd_back.c\
						ft_lstdelone.c\
						ft_lstclear.c\
						ft_lstiter.c\
						ft_lstmap.c\
\
						ft_change_base_char.c\
						ft_printf.c\
						ft_putchar.c\
						ft_puthex.c\
						ft_putnbr.c\
						ft_putpoi.c\
						ft_putstr.c\
						ft_putuns.c


HEADERS_FILES		=	libft.h\
						ft_print.h


# SOURCES 			= $(wildcard $(SRC_DIR)/*.c)

# OBJECTS			= $(SOURCES:$(SRC_DIR)/%.c=%.o)

SOURCES_DIR			=	src
OBJECTS_DIR			=	obj
HEADERS_DIR			=	src


SOURCES				=	$(addprefix $(SOURCES_DIR)/, $(FILES))
OBJECTS				=	$(addprefix $(OBJECTS_DIR)/, $(FILES:%.c=%.o))
HEADERS				=	$(addprefix $(HEADERS_DIR)/, $(HEADERS_FILES))



all					:	$(NAME)


$(NAME)				:	$(OBJECTS)
					ar rcs libft.a $(OBJECTS)


$(OBJECTS_DIR)/%.o	:	$(SOURCES_DIR)/%.c
					mkdir -p $(OBJECTS_DIR)
					$(CC) $(CFLAGS) -c $< -o $@


# $(OBJECTS_DIR)/%.o	:	$(SOURCES_DIR)/%.c $(HEADERS)
# 	mkdir -p $(OBJECTS_DIR_DIR)
# 	$(CC) $(CFLAGS) -c $< -o $@


clean				:
					rm -Rf $(OBJECTS_DIR)


fclean				: clean
					rm -f libft.a


re					: fclean all


.PHONY				: all clean fclean re
