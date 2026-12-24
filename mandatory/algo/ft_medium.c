/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:59:52 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 13:50:02 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_move_to_b(t_data *data, int chunk)
{
	int	i;

	i = 0;
	while (data->stack_a)
	{
		if ((data->stack_a)->index <= i)
		{
			ft_pb(data);
			ft_r_b(data);
			i++;
		}
		else if ((*data->stack_a).index < i + chunk)
		{
			ft_pb(data);
			i++;
		}
		else
			ft_r_a(data);
	}
}

int	find_max_index(t_list *stack)
{
	t_list	*currnt;
	int		max_index;
	int		index;
	int		max;

	if (!stack)
		return (-1);
	currnt = stack;
	max = currnt->index;
	max_index = 0;
	index = 0;
	while (currnt)
	{
		if (currnt->index > max)
		{
			max = currnt->index;
			max_index = index;
		}
		currnt = currnt->next;
		index++;
	}
	return (max_index);
}

static void	move_max_to_top(t_list **stack_b, t_data *data)
{
	int	i;
	int	max_index;
	int	size;

	i = 0;
	max_index = find_max_index(*stack_b);
	size = ft_lstsize(*stack_b);
	if (max_index <= size / 2)
	{
		while (i < max_index)
		{
			ft_r_b(data);
			i++;
		}
	}
	else
	{
		while (i < size - max_index)
		{
			ft_rrb(data);
			i++;
		}
	}
	ft_pa(data);
}

void	ft_medium(t_list **stack_a, t_list **stack_b, t_data *data)
{
	unsigned int	size;
	int				chunk;

	if (!stack_a || !*stack_a || !stack_b)
		return ;
	data->bench.strategy = 2;
	assign_index(*stack_a);
	if (is_sorted(*stack_a))
		return ;
	size = ft_lstsize(*stack_a);
	chunk = ft_sqrt(size);
	ft_move_to_b(data, chunk);
	while (*stack_b)
		move_max_to_top(stack_b, data);
}
