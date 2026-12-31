NAME = push_swap
BONUS_NAME = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs

PS_FOLDER = push_swap_src
CH_FOLDER = checker_src
LIBFT_FOLDER = imports/libft
DPRINTF_FOLDER = imports/ft_dprintf
GET_NEXT_LINE_FOLDER = imports/get_next_line

OBJS_FOLDER = obj
OBJS_FOLDER_BONUS = obj_bonus

LIBFT = $(LIBFT_FOLDER)/libft.a

INCLUDES = -I$(PS_FOLDER) -I$(LIBFT_FOLDER) -I$(DPRINTF_FOLDER)
INCLUDES_BONUS = -I$(CH_FOLDER) -I$(LIBFT_FOLDER) -I$(DPRINTF_FOLDER) -I$(GET_NEXT_LINE_FOLDER)

HEADER_PS = $(PS_FOLDER)/push_swap.h $(LIBFT_FOLDER)/libft.h $(DPRINTF_FOLDER)/ft_dprintf.h
HEADER_CK = $(CH_FOLDER)/push_swap_bonus.h $(LIBFT_FOLDER)/libft.h $(DPRINTF_FOLDER)/ft_dprintf.h $(GET_NEXT_LINE_FOLDER)/get_next_line.h

SRCS_DPRINTF =	$(DPRINTF_FOLDER)/ft_dprintf.c \
				$(DPRINTF_FOLDER)/ft_putchar.c \
				$(DPRINTF_FOLDER)/ft_putnbr.c \
				$(DPRINTF_FOLDER)/ft_putnbr_base.c \
				$(DPRINTF_FOLDER)/ft_putptr.c \
				$(DPRINTF_FOLDER)/ft_putstr.c

SRCS_LIBFT = 	$(LIBFT_FOLDER)/ft_strlen.c \
				$(LIBFT_FOLDER)/ft_strlcpy.c \
				$(LIBFT_FOLDER)/ft_strcmp.c \
				$(LIBFT_FOLDER)/ft_atoi.c \
				$(LIBFT_FOLDER)/ft_split.c

SRCS_GET_NEXT_LINE = $(GET_NEXT_LINE_FOLDER)/get_next_line.c \
						$(GET_NEXT_LINE_FOLDER)/get_next_line_utils.c

SRCS_PS =		$(PS_FOLDER)/bench/benchmark.c \
				$(PS_FOLDER)/bench/ft_printdisorder.c \
      			$(PS_FOLDER)/strategy/five_three_strat.c \
				$(PS_FOLDER)/strategy/ft_simple.c \
				$(PS_FOLDER)/strategy/ft_medium.c \
				$(PS_FOLDER)/strategy/ft_complex.c \
				$(PS_FOLDER)/strategy/adaptive.c \
				$(PS_FOLDER)/disorder/ft_disorder.c \
				$(PS_FOLDER)/operations/push.c \
				$(PS_FOLDER)/operations/swap.c \
				$(PS_FOLDER)/operations/rotate.c \
				$(PS_FOLDER)/operations/rev_rotate.c \
				$(PS_FOLDER)/parser/parser.c \
				$(PS_FOLDER)/parser/parser_utils.c \
      			$(PS_FOLDER)/stack/ft_add_back.c \
      			$(PS_FOLDER)/stack/ft_add_front.c \
      			$(PS_FOLDER)/stack/ft_clear_stack.c \
      			$(PS_FOLDER)/stack/ft_clear_stacks.c \
      			$(PS_FOLDER)/stack/ft_create_node.c \
      			$(PS_FOLDER)/stack/ft_create_stack.c \
      			$(PS_FOLDER)/stack/ft_create_stacks.c \
      			$(PS_FOLDER)/stack/ft_pop_back.c \
      			$(PS_FOLDER)/stack/ft_pop_front.c \
      			$(PS_FOLDER)/stack/ranking.c \

SRCS_BONUS = 	$(CH_FOLDER)/stack_bonus/ft_add_back_bonus.c \
				$(CH_FOLDER)/stack_bonus/ft_add_back_operation_bonus.c \
        		$(CH_FOLDER)/stack_bonus/ft_add_front_bonus.c \
        		$(CH_FOLDER)/stack_bonus/ft_clear_stack_bonus.c \
				$(CH_FOLDER)/stack_bonus/ft_clear_operations_bonus.c \
        		$(CH_FOLDER)/stack_bonus/ft_clear_stacks_bonus.c \
        		$(CH_FOLDER)/stack_bonus/ft_create_node_bonus.c \
        		$(CH_FOLDER)/stack_bonus/ft_create_stack_bonus.c \
				$(CH_FOLDER)/stack_bonus/ft_create_op_stack_bonus.c \
        		$(CH_FOLDER)/stack_bonus/ft_create_stacks_bonus.c \
        		$(CH_FOLDER)/stack_bonus/ft_pop_back_bonus.c \
        		$(CH_FOLDER)/stack_bonus/ft_pop_front_bonus.c \
        		$(CH_FOLDER)/parser_bonus/parser_bonus.c \
        		$(CH_FOLDER)/parser_bonus/parser_utils_bonus.c \
        		$(CH_FOLDER)/parser_bonus/parser_utilss_bonus.c \
        		$(CH_FOLDER)/operations_bonus/push_bonus.c \
        		$(CH_FOLDER)/operations_bonus/rev_rotate_bonus.c \
        		$(CH_FOLDER)/operations_bonus/rotate_bonus.c \
        		$(CH_FOLDER)/operations_bonus/swap_bonus.c \

OBJS = 			$(SRCS_PS:%.c=$(OBJS_FOLDER)/%.o) \
				$(SRCS_DPRINTF:%.c=$(OBJS_FOLDER)/%.o) \

OBJS_BONUS = 	$(SRCS_BONUS:%.c=$(OBJS_FOLDER_BONUS)/%.o) \
				$(SRCS_DPRINTF:%.c=$(OBJS_FOLDER_BONUS)/%.o) \
				$(SRCS_GET_NEXT_LINE:%.c=$(OBJS_FOLDER_BONUS)/%.o)

LIBFT_OBJS = 	$(SRCS_LIBFT:%.c=$(OBJS_FOLDER)/%.o)

all : $(NAME)

bonus : $(BONUS_NAME)

$(NAME) : $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(BONUS_NAME) : $(OBJS_BONUS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS_BONUS) $(LIBFT) -o $(BONUS_NAME)

$(LIBFT) : $(LIBFT_OBJS)
	$(AR) $@ $^

$(OBJS_FOLDER)/%.o: %.c $(HEADER_PS)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(OBJS_FOLDER_BONUS)/%.o: %.c $(HEADER_CK)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES_BONUS) -c $< -o $@

clean :
	rm -rf $(OBJS_FOLDER) $(OBJS_FOLDER_BONUS)

fclean : clean
	rm -f $(NAME) $(BONUS_NAME) $(LIBFT)

re : fclean all

.PHONY : clean fclean re all bonus