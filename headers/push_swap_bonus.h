/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:01:26 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 17:27:24 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include <unistd.h>
# include <limits.h>
# include <stdlib.h>
# include <stdarg.h>

typedef struct n_list
{
	int				content;
	int				index;
	struct n_list	*next;
}	t_list;

/// utils
char	*get_next_line(int fd);
int		ft_strncmp(char *s1, char *s2, int n);
void	ft_mini_printf_bonus(int fd, char *format, ...);
void	assign_index_bonus(t_list *stack_a);
float	ft_disorder_bonus(t_list *stack_a);
int		ft_strncmp_bonus(char *s1, char *s2, int n);
void	ft_lstclear_bonus(t_list **lst);
void	ft_lstadd_back_bonus(t_list **lst, t_list *new);
int		is_sorted_bonus(t_list *stack_a);
int		is_digit_bonus(char *str);
int		has_duplicate_bonus(t_list *stack, int value);
t_list	*ft_lstnew_bonus(int content);
char	**ft_split_bonus(char *s);
long	ft_atoi_bonus(char *s);
int		execute_instruction(char *lines, t_list **a, t_list **b);

/////ops_bonus
void	ft_pa_bonus(t_list **stack_a, t_list **stack_b);
void	ft_pb_bonus(t_list **stack_a, t_list **stack_b);
void	ft_r_a_bonus(t_list **stack_a);
void	ft_r_b_bonus(t_list **stack_b);
void	ft_rr_bonus(t_list **stack_a, t_list **stack_b);
void	ft_rra_bonus(t_list **stack_a);
void	ft_rrb_bonus(t_list **stack_b);
void	ft_rrr_bonus(t_list **stack_a, t_list **stack_b);
void	ft_swap_a_bonus(t_list **stack_a);
void	ft_swap_a_b_bonus(t_list **stack_a, t_list **stack_b);
void	ft_swap_b_bonus(t_list **stack_b);

////parse

int		ft_parse_args_bonus(t_list **stack_a, char **s);
int		ft_parse_bonus(t_list **stack_a, char *arg);
int		ft_parse_number_bonus(t_list **stack_a, char *str);

#endif