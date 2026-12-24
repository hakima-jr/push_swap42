/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:57:50 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:17:01 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_list *stack_a)
{
	t_list	*current;
	t_list	*compare;
	int		index;

	current = stack_a;
	while (current)
	{
		index = 0;
		compare = stack_a;
		while (compare)
		{
			if (compare->content < current->content)
				index++;
			compare = compare->next;
		}
		current->index = index;
		current = current->next;
		// printf("%d",current->index);
	}
}

static unsigned int	get_max_bits(t_list *stack_a)
{
	unsigned int	max_index;
	unsigned int	bits;

	if (!stack_a)
		return (0);
	max_index = ft_lstsize(stack_a) - 1;
	bits = 0;
	while (max_index > 0)
	{
		max_index = max_index >> 1;
		bits++;
	}
	return (bits);
}

static void	ft_radix(t_data *data)
{
	int	size;
	int	i;
	int	max_bits;

	if (!data->stack_a) // <----------------==
		return ;
	i = 0;
	max_bits = get_max_bits(data->stack_a);
	while (i < max_bits)
	{
		size = ft_lstsize(data->stack_a);
		while (size > 0)
		{
			if ((((data->stack_a)->index >> i) & 1) == 0)
				ft_pb(data);
			else
				ft_r_a(data);
			size--;
		}
		while (data->stack_b)
			ft_pa(data);
		i++;
	}
}

void	ft_complex(t_list **stack_a, t_data *data)
{
	if (!stack_a || !*stack_a) // <----------------==
		return ;
	data->bench.strategy = 3;
	if (is_sorted(*stack_a))
		return ;
	assign_index(*stack_a);
	ft_radix(data);
}
