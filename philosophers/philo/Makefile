NAME = philo

SRCS = ckeck_arg.c create_the_philo.c function_philo.c helper_1_philo.c helper_2_philo.c helper_philo.c one_philo.c parsing_atoi.c philo.c run_philo.c
OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror -fsanitize=thread -g3
SEM = -pthread
HEADER = philo.h

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(SEM) $(OBJS) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

.SECONDARY : $(OBJS)