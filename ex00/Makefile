# Compiler and flags
CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++11

# Files
NAME = claptrap
SRCS = ClapTrap.cpp main.cpp
OBJS = $(SRCS:.cpp=.o)

# Build
all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

