NAME			=	pipex
NAME_BONUS      =   pipex_bonus
CC				=	cc
CFLAGS			=	-Wall -Wextra -Werror -g
INCLUDES		=	-I ./inc/\
					-I ./libft/
SRC				=	main.c \
                	error.c \
                	pathfinder.c \
                	arggetter.c
SRC_BONUS		=	main_bonus.c \
                	error_bonus.c \
                	pathfinder_bonus.c \
                	get_input_bonus.c \
                	exit_handler_bonus.c \
                	child_loop_utils_bonus.c \
                	ft_strldup_bonus.c \
                	arggetter_bonus.c
SRC_DIR			=   ./src
SRC_DIR_BONUS	=   ./src_bonus
OBJ_DIR			=	$(SRC_DIR)/obj
OBJ_DIR_BONUS	=	$(SRC_DIR_BONUS)/obj_bonus
OBJ				=	$(addprefix $(OBJ_DIR)/, $(SRC:.c=.o))
OBJ_BONUS		=	$(addprefix $(OBJ_DIR_BONUS)/, $(SRC_BONUS:.c=.o))
DEP				=   $(addprefix $(OBJ_DIR)/, $(SRC:.c=.d))
DEP_BONUS		=   $(addprefix $(OBJ_DIR_BONUS)/, $(SRC_BONUS:.c=.d))

all:	dir	$(NAME)

bonus: dir $(NAME_BONUS)

-include $(DEP)
-include $(DEP_BONUS)

dir:
	make -C ./libft/

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c Makefile
	mkdir -p $(OBJ_DIR)
	$(CC) -MMD $(CFLAGS) -c $< -o $@ $(INCLUDES)

$(OBJ_DIR_BONUS)/%.o: $(SRC_DIR_BONUS)/%.c Makefile
	mkdir -p $(OBJ_DIR_BONUS)
	$(CC) -MMD $(CFLAGS) -c $< -o $@ $(INCLUDES)

$(NAME):	$(OBJ)
	$(CC) $(CFLAGS) $(OBJ) ./libft/libft.a -o $@ $(INCLUDES)

$(NAME_BONUS):	$(OBJ_BONUS)
	    $(CC) $(CFLAGS) $(OBJ_BONUS) ./libft/libft.a -o $@ $(INCLUDES)

clean:
	make clean -C ./libft/
	rm -rf $(OBJ_DIR)
	rm -rf $(OBJ_DIR_BONUS)

fclean: clean
	make fclean -C ./libft/
	rm -f $(NAME) $(NAME_BONUS)

re: fclean all

.PHONY:	all clean fclean re dir
