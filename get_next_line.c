/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cribstei <cribstei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 10:15:17 by cribstei          #+#    #+#             */
/*   Updated: 2026/05/07 11:20:22 by cribstei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static int	is_endline(char *str)
{
	while (*str)
	{
		if (*str == '\n')
			return (1);
		str++;
	}
	return (0);
}

static char	*ft_new_line(char *stash)
{
	char	*new_line;
	size_t	len;
	size_t	i;

	len = 0;
	while (stash[len] && stash[len] != '\n')
		len++;
	if (stash[len] == '\n')
		len = len + 1;
	new_line = malloc(sizeof(char) * (len + 1));
	if (!new_line)
		return (NULL);
	new_line[len] = '\0';
	i = 0;
	while (i < len)
	{
		new_line[i] = stash[i];
		i++;
	}
	return (new_line);
}

static char	*fill_stash(int fd, char *stash)
{
	int		res;
	char	buffer[BUFFER_SIZE + 1];

	res = 1;
	while (!is_endline(stash) && res > 0)
	{
		res = read(fd, buffer, BUFFER_SIZE);
		if (res < 0)
			return (free(stash), stash = NULL);
		buffer[res] = '\0';
		stash = ft_strjoin(stash, buffer);
	}
	return (stash);
}

char	*get_next_line(int fd)
{
	static char		*stash;
	char			*new_line;

	if (!stash)
		stash = ft_strdup("");
	stash = fill_stash(fd, stash);
	if (!stash || !*stash)
		return (free(stash), stash = NULL, NULL);
	new_line = ft_new_line(stash);
	stash = ft_substr(stash, ft_strlen(new_line),
			ft_strlen(stash) - ft_strlen(new_line));
	if (stash && !*stash)
	{
		free(stash);
		stash = NULL;
	}
	return (new_line);
}

/* int	main(void)
{
	int	fd;

	fd = open("test.txt", O_RDONLY);
	printf(get_next_line(0));
	printf("\n");
	free(get_next_line(fd));
	printf("\n");
	free(get_next_line(fd));
	printf("\n");
	free(get_next_line(fd));
} */
