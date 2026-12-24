/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hjarmim <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:58:42 by hjarmim           #+#    #+#             */
/*   Updated: 2026/11/05 15:58:51 by hjarmim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*read_chunk(int fd, char *stash, char *buf)
{
	ssize_t	n;

	n = read(fd, buf, BUFFER_SIZE);
	if (n == -1)
	{
		free(stash);
		return (NULL);
	}
	buf[n] = '\0';
	return (ft_strjoin(stash, buf));
}

static char	*read_to_stash(int fd, char *stash)
{
	char	*buf;

	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
	{
		free(stash);
		return (NULL);
	}
	buf[0] = '1';
	while (!ft_strchr(stash, '\n') && buf[0] != '\0')
	{
		stash = read_chunk(fd, stash, buf);
		if (!stash)
		{
			free(buf);
			return (NULL);
		}
	}
	free(buf);
	return (stash);
}

static char	*extract_line(char *stash)
{
	char	*nl;
	size_t	len;

	if (!stash || stash[0] == '\0')
		return (NULL);
	nl = ft_strchr(stash, '\n');
	if (nl)
		len = (nl - stash) + 1;
	else
		len = ft_strlen(stash);
	return (ft_substr(stash, 0, len));
}

static char	*clean_stash(char *stash)
{
	char	*nl;
	char	*rest;

	nl = ft_strchr(stash, '\n');
	if (!nl)
	{
		free(stash);
		return (NULL);
	}
	rest = ft_substr(nl + 1, 0, ft_strlen(nl + 1));
	free(stash);
	return (rest);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash = read_to_stash(fd, stash);
	if (!stash)
		return (NULL);
	line = extract_line(stash);
	if (!line)
	{
		free(stash);
		stash = NULL;
		return (NULL);
	}
	stash = clean_stash(stash);
	return (line);
}
