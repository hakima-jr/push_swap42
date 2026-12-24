/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adaptive.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:57:36 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:06:23 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_adaptive(t_data *data)
{
	float	disorder;

	disorder = data->bench.disorder;
	if (disorder < 0.2)
		ft_simple(&data->stack_a, &data->stack_b, data);
	else if (disorder < 0.5)
		ft_medium(&data->stack_a, &data->stack_b, data);
	else
		ft_complex(&data->stack_a, data);
	data->bench.strategy = 4;
}
