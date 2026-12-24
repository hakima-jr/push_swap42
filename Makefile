
NAME        = push_swap
BONUS_NAME  = checker

CC          = cc
CFLAGS      = -Wall -Wextra -Werror
INCLUDES    = -I headers -I bonus/GNL_push_swap

MANDATORY_SRCS = mandatory/main.c \
    mandatory/ops/pa.c mandatory/ops/pb.c \
    mandatory/ops/ra.c mandatory/ops/rb.c \
    mandatory/ops/rr.c mandatory/ops/rra.c \
    mandatory/ops/rrb.c mandatory/ops/rrr.c \
    mandatory/ops/swap_sa.c mandatory/ops/swap_sb.c \
    mandatory/ops/swap_sab.c \
    mandatory/parse/ft_parse.c \
    mandatory/parse/ft_parse_args.c \
    mandatory/parse/ft_parse_number.c \
    mandatory/utils_func/ft_atoi.c \
    mandatory/utils_func/ft_split.c \
    mandatory/utils_func/has_duplicate.c \
    mandatory/utils_func/lst_addback.c \
    mandatory/utils_func/ft_isdigit.c \
    mandatory/utils_func/lst_clear.c \
    mandatory/utils_func/lst_new.c \
    mandatory/utils_func/ft_strncmp.c \
    mandatory/utils_func/lst_size.c \
    mandatory/utils_func/ft_sqrt.c \
    mandatory/utils_func/ft_mini_printf.c \
    mandatory/utils_func/ft_disorder.c \
    mandatory/utils_func/is_sorted.c \
    mandatory/utils_func/ft_sort_five.c \
    mandatory/utils_func/ft_sort_tree.c \
	mandatory/utils_func/check_flag.c \
    mandatory/utils_func/ft_is_flag.c \
    mandatory/algo/ft_simple.c \
    mandatory/algo/ft_medium.c \
    mandatory/algo/ft_complex.c \
    mandatory/algo/ft_adaptive.c \
    mandatory/algo/ft_bench.c

BONUS_SRCS = bonus/main.c \
    bonus/ops_bonus/pa.c \
    bonus/ops_bonus/pb.c \
    bonus/ops_bonus/ra.c \
    bonus/ops_bonus/rb.c \
    bonus/ops_bonus/rr.c \
    bonus/ops_bonus/rra.c \
    bonus/ops_bonus/rrb.c \
    bonus/ops_bonus/rrr.c \
    bonus/ops_bonus/swap_sa.c \
    bonus/ops_bonus/swap_sb.c \
    bonus/ops_bonus/swap_sab.c \
    bonus/parse_bonus/ft_parse_args_bonus.c \
    bonus/parse_bonus/ft_parse_bonus.c \
    bonus/parse_bonus/ft_parse_number_bonuss.c \
    bonus/utils_bonus/ft_assign_index.c \
    bonus/utils_bonus/ft_atoi_bonus.c \
    bonus/utils_bonus/ft_disorder.c \
    bonus/utils_bonus/ft_mini_printf_bonus.c \
    bonus/utils_bonus/ft_strncmp_bonus.c \
    bonus/utils_bonus/has_duplicate_bonus.c \
    bonus/utils_bonus/is_digit_bonus.c \
    bonus/utils_bonus/is_sorted_bonus.c \
    bonus/utils_bonus/lst_addback_bonus.c \
    bonus/utils_bonus/lst_clear_bonus.c \
    bonus/utils_bonus/lst_new_bonus.c \
	bonus/utils_bonus/ft_split_bonus.c \
    bonus/GNL_push_swap/get_next_line.c \
    bonus/GNL_push_swap/get_next_line_utils.c

MANDATORY_OBJS = $(MANDATORY_SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(MANDATORY_OBJS)
	$(CC) $(CFLAGS) $(MANDATORY_OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(MANDATORY_OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
