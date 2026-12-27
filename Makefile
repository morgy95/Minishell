NAME		= minishell

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -MMD -MP -g
LDFLAGS		= -lreadline

OBJ_DIR		= obj

SRCS		= main.c \
			  split.c \
			  lst.c \
			  structure.c \
			  checking.c \
			  util.c \
			  util2.c \
			  lst_util.c \
			  expansion_variables.c \
			  error_case.c

OBJS		= $(SRCS:%.c=$(OBJ_DIR)/%.o)
DEPS		= $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@ $(LDFLAGS)

$(OBJ_DIR)/%.o: %.c | $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re
