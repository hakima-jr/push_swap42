/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <hjarmim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:02:43 by hjarmim           #+#    #+#             */
/*   Updated: 2026/12/13 15:46:43 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_counter(char *s)
{
	int	i;
	int	counter;

	i = 0;
	counter = 0;
	while (s[i] != '\0')
	{
		if ((s[i] != ' ') && (i == 0 || s[i - 1] == ' '))
			counter += 1;
		i++;
	}
	return (counter);
}

char	**ft_free_all(char **result, int j)
{
	while (j > 0)
		free(result[--j]);
	free(result);
	return (NULL);
}

char	*ft_extract(char *s, int start, int end)
{
	int		i;
	char	*p;

	i = 0;
	p = malloc(sizeof(char) * ((end - start) + 1));
	if (!p)
		return (NULL);
	while (end > start)
		p[i++] = s[start++];
	p[i] = '\0';
	return (p);
}

char	**ft_fill(char **result, char *s)
{
	int	i;
	int	start;
	int	j;

	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		while (s[i] == ' ')
			i++;
		start = i;
		while (s[i] && s[i] != ' ')
			i++;
		if (i > start)
		{
			result[j] = ft_extract(s, start, i);
			if (!result[j])
				return (ft_free_all(result, j));
			j++;
		}
	}
	result[j] = NULL;
	return (result);
}

char	**ft_split_bonus(char *s)
{
	char	**result;

	if (!s)
		return (NULL);
	result = malloc(sizeof(char *) * (ft_counter(s) + 1));
	if (!result)
		return (NULL);
	return (ft_fill(result, s));
}
