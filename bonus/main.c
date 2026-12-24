/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:53:03 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 17:29:58 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	execute_instruction(char *lines, t_list **a, t_list **b)
{
	if (ft_strncmp_bonus(lines, "pa\n", 3) == 0)
		ft_pa_bonus(a, b);
	else if (ft_strncmp_bonus(lines, "pb\n", 3) == 0)
		ft_pb_bonus(a, b);
	else if (ft_strncmp_bonus(lines, "ra\n", 3) == 0)
		ft_r_a_bonus(a);
	else if (ft_strncmp_bonus(lines, "rb\n", 3) == 0)
		ft_r_b_bonus(b);
	else if (ft_strncmp_bonus(lines, "rr\n", 3) == 0)
		ft_rr_bonus(a, b);
	else if (ft_strncmp_bonus(lines, "rra\n", 4) == 0)
		ft_rra_bonus(a);
	else if (ft_strncmp_bonus(lines, "rrb\n", 4) == 0)
		ft_rrb_bonus(b);
	else if (ft_strncmp_bonus(lines, "rrr\n", 4) == 0)
		ft_rrr_bonus(a, b);
	else if (ft_strncmp_bonus(lines, "sa\n", 3) == 0)
		ft_swap_a_bonus(a);
	else if (ft_strncmp_bonus(lines, "sb\n", 3) == 0)
		ft_swap_b_bonus(b);
	else if (ft_strncmp_bonus(lines, "ss\n", 3) == 0)
		ft_swap_a_b_bonus(a, b);
	else
		return (1);
	return (0);
}

int	parse_args(int argc, char **argv, t_list **stack_a)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (ft_parse_bonus(stack_a, argv[i]))
		{
			ft_lstclear_bonus(stack_a);
			return (1);
		}
		i++;
	}
	return (0);
}

int	read_instructions(t_list **a, t_list **b)
{
	char	*lines;

	lines = get_next_line(0);
	while (lines)
	{
		if (execute_instruction(lines, a, b))
		{
			free(lines);
			ft_lstclear_bonus(a);
			ft_lstclear_bonus(b);
			ft_mini_printf_bonus(2, "Error\n");
			return (1);
		}
		free(lines);
		lines = get_next_line(0);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	t_list	*stack_a;
	t_list	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (argc < 2)
		return (0);
	if (parse_args(argc, argv, &stack_a))
		return (1);
	if (read_instructions(&stack_a, &stack_b))
		return (1);
	if (is_sorted_bonus(stack_a) && !stack_b)
		ft_mini_printf_bonus(1, "OK\n");
	else
		ft_mini_printf_bonus(1, "KO\n");
	ft_lstclear_bonus(&stack_a);
	ft_lstclear_bonus(&stack_b);
	return (0);
}
