/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_five.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:11:22 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/25 17:01:16 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_index(t_list *stack)
{
	t_list	*current;
	int		min;
	int		min_pos;
	int		pos;

	if (!stack)
		return (-1);
	current = stack;
	min = current->index;
	min_pos = 0;
	pos = 0;
	while (current)
	{
		if (current->index < min)
		{
			min = current->index;
			min_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (min_pos);
}

static void	move_min_to_b(t_list **stack_a, t_data *data)
{
	int	pos;
	int	size;
	int	i;

	i = 0;
	pos = find_min_index(*stack_a);
	size = ft_lstsize(*stack_a);
	if (pos <= size / 2)
	{
		while (i < pos)
		{
			ft_r_a(data);
			i++;
		}
	}
	else
	{
		while (i < size - pos)
		{
			ft_rra(data);
			i++;
		}
	}
	ft_pb(data);
}

void	ft_sort_five(t_list **stack_a, t_data *data)
{
	int	count;
	int	to_push;

	count = 0;
	to_push = ft_lstsize(*stack_a) - 3;
	while (count < to_push)
	{
		move_min_to_b(stack_a, data);
		count++;
	}
	ft_sort_tree(stack_a, data);
	while (count > 0)
	{
		ft_pa(data);
		count--;
	}
}
