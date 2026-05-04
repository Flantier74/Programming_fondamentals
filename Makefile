NAME = libftprintf.a
CC = cc -g
FLAGS = -Wall -Werror -Wextra
INC = -I. -Iutils
SRC = ft_printf.c \
	utils.c \
	utils2.c \
	utils/ft_strlen.c

OBJS = $(SRC:.c=.o)

# Target
all : $(NAME)

# Linking between outputs and name
$(NAME) : $(OBJS)
	ar rcs $(NAME) $(OBJS)

# Creation des fichiers objets
%.o : %.c
	$(CC) $(FLAGS) $(INC) -c $< -o $@

# Commande complementaires
clean :
	rm -rf $(OBJS)

fclean : clean
	rm -rf $(NAME)

re : fclean all

test : $(OBJS)
	$(CC) $(FLAGS) $(INC) ft_printf.c -L. -lftprintf -o test
	clear && ./test

# Exclure les fichiers
.PHONY : clean fclean all re test

