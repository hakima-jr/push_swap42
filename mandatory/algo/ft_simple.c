/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:59:58 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:30:12 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_index(t_list *stack_a)
{
	t_list	*current;
	int		min;
	int		index;
	int		min_index;

	current = stack_a;
	min = current->content;
	min_index = 0;
	index = 0;
	while (current)
	{
		if (current->content < min)
		{
			min = current->content;
			min_index = index;
		}
		current = current->next;
		index++;
	}
	return (min_index);
}

static void	move_min_to_top(t_list **stack_a, t_data *data)
{
	int	i;
	int	min_index;

	if (!stack_a || !*stack_a)
		return ;
	i = 0;
	min_index = find_min_index(*stack_a);
	while (i < min_index)
	{
		ft_r_a(data);
		i++;
	}
}

void	ft_simple(t_list **stack_a, t_list **stack_b, t_data *data)
{
	if (is_sorted(*stack_a))
		return ;
	data->bench.strategy = 1;
	while (*stack_a)
	{
		move_min_to_top(stack_a, data);
		ft_pb(data);
	}
	while (*stack_b)
		ft_pa(data);
}
