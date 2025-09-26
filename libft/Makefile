NAME    = libft.a
OBJ_DIR = obj
OBJ_DIR_BONUS = obj_bonus
CC      = cc
CFLAGS  = -Wall -Wextra -Werror
AR = ar
ARFLAGS = rcs
DEPS = $(SRCS:.c=.d)
HEADERS = libft.h Makefile

SRC      = ft_itoa.c\
ft_split.c\
ft_strchr.c\
ft_strdup.c\
ft_strjoin.c\
ft_strmapi.c\
ft_strnstr.c\
ft_strrchr.c\
ft_strtrim.c\
ft_substr.c\
ft_strlcat.c\
ft_strcat.c\
ft_strlcpy.c\
ft_strlen.c\
ft_bzero.c\
ft_calloc.c\
ft_memchr.c\
ft_memcpy.c\
ft_memmove.c\
ft_memset.c\
ft_putchar_fd.c\
ft_putendl_fd.c\
ft_putnbr_fd.c\
ft_putstr_fd.c\
ft_striteri.c\
ft_isalpha.c\
ft_atoi.c\
ft_isalnum.c\
ft_isascii.c\
ft_isdigit.c\
ft_isprint.c\
ft_memcmp.c\
ft_strncmp.c\
ft_tolower.c\
ft_toupper.c\
ft_lstadd_back.c\
ft_lstadd_front.c\
ft_lstclear.c\
ft_lstdelone.c\
ft_lstiter.c\
ft_lstlast.c\
ft_lstmap.c\
ft_lstnew.c\
ft_lstsize.c\
ft_printf.c\
ft_putnbr_base.c\
ft_putnbr_base2.c\
ft_putstr.c\
get_next_line.c\
ft_putnbr_base_ulong.c

OBJ      = $(SRC:%.c=$(OBJ_DIR)/%.o)

all : $(NAME)

$(NAME): $(OBJ)
	$(AR) $(ARFLAGS) $@ $^

-include $(DEPS)

$(OBJ_DIR)/%.o : %.c $(HEADERS)
	mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY: all clean fclean re

clean :
	rm -rf $(OBJ_DIR)

fclean : clean
	rm -f $(NAME)

re : fclean all
