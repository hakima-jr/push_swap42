/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:35:49 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/20 14:09:52 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_free_split(char **s)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
		free(s[i++]);
	free(s);
}

static int	ft_clean(t_list **stack_a, char **s)
{
	ft_lstclear(stack_a);
	ft_free_split(s);
	write(2, "Error\n", 6);
	return (1);
}

static int	ft_finish_parse(char **s)
{
	ft_free_split(s);
	return (0);
}

int	ft_parse(t_list **stack_a, char *arg, t_data *data)
{
	char	**s;

	s = ft_split(arg);
	if (!s)
		return (ft_clean(stack_a, NULL));
	if (ft_parse_args(stack_a, s, data))
		return (ft_clean(stack_a, s));
	return (ft_finish_parse(s));
}
