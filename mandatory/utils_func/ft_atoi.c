/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaghlal <abaghlal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:01:11 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/18 16:31:05 by abaghlal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sign(char *s, int *i)
{
	int	sign;

	sign = 1;
	if ((s[*i] == '-') || (s[*i] == '+'))
	{
		if (s[*i] == '-')
			sign = -1;
		(*i)++;
	}
	return (sign);
}

long	ft_atoi(char *s)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	while (s[i] == 32 || (s[i] >= 9 && s[i] <= 13))
		i++;
	sign = ft_sign(s, &i);
	if ((s[i] < '0') || (s[i] > '9'))
		return (LONG_MAX);
	while ((s[i] >= '0') && (s[i] <= '9'))
	{
		res = res * 10 + (s[i] - '0');
		if (res * sign > INT_MAX || res * sign < INT_MIN)
			return (LONG_MAX);
		i++;
	}
	if (s[i] != '\0')
		return (LONG_MAX);
	return (res * sign);
}
