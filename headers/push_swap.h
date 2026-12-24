/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:02:52 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:10:14 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <stdarg.h>

typedef struct n_list
{
	int				content;
	int				index;
	struct n_list	*next;
}	t_list;

typedef struct flags_t
{
	int	simple;
	int	medium;
	int	complex;
	int	adaptive;
	int	bench;
}	t_flags;

typedef struct s_bench
{
	int		ops[11];
	int		total_ops;
	float	disorder;
	int		strategy;
}	t_bench;

typedef struct s_data
{
	t_list *stack_a;
	t_list *stack_b;
	t_flags flag;
	t_bench bench;
}	t_data;

/* lst */
t_list			*ft_lstnew(int content);
void			ft_lstadd_back(t_list **lst, t_list *new);
unsigned int	ft_lstsize(t_list *lst);
void			ft_lstclear(t_list **lst);
char			**ft_split(char *s);
long			ft_atoi(char *s);
int				has_duplicate(t_list *stack, int value);
int				ft_strncmp(char *s1, char *s2, int n);
int				ft_sqrt(unsigned int nb);
void			ft_mini_printf(int fd, char *format, ...);
float			ft_disorder(t_list *stack_a);
int				is_sorted(t_list *stack_a);
int				is_digit(char *str);
int				find_max_index(t_list *stack);
void			ft_move_to_b(t_data *data, int chunk);
void			ft_sort_tree(t_list **stack_a, t_data *data);
void			ft_sort_five(t_list **stack_a, t_data *data);
void			assign_index(t_list *stack_a);
void			check_flag(t_data *data);
//////parse 
int				ft_parse(t_list **stack_a, char *arg, t_data *data);
int				ft_parse_number(t_list **stack_a, char *str);
int				ft_parse_args(t_list **stack_a, char **s, t_data *data);
int				ft_is_flag(t_data *data, char *s);

/* algo */
void			ft_simple(t_list **stack_a, t_list **stack_b, t_data *data);
void			ft_medium(t_list **stack_a, t_list **stack_b, t_data *data);
void			ft_complex(t_list **stack_a, t_data *data);
void			ft_adaptive(t_data *data);
void			ft_bench(t_data *data);

/* ops */
void			ft_pa(t_data *data);
void			ft_pb(t_data *data);
void			ft_r_a(t_data *data);
void			ft_r_b(t_data *data);
void			ft_rr(t_data *data);
void			ft_rra(t_data *data);
void			ft_rrb(t_data *data);
void			ft_rrr(t_data *data);
void			ft_swap_a(t_data *data);
void			ft_swap_a_b(t_data *data);
void			ft_swap_b(t_data *data);

#endif