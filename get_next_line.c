/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 03:13:35 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/19 05:25:47 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	it_contains_endline(char *buff)
{
	int	i;

	i = 0;
	while (buff[i])
	{
		if (buff[i] == '\n')
			return (i);
		i++;
	}
	return (-1);
}

char	*ft_strdup(char *src)
{
	int		i;
	char	*dup;

	if (!src)
		return (NULL);
	dup = malloc(sizeof(char) * (ft_strlen(src) + 1));
	if (!dup)
		return (NULL);
	i = 0;
	while (src[i])
	{
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strlcat(char *dest, char *src, int n)
{
	int	i;
	int	y;

	i = 0;
	if (!dest || !src || n < 1)
		return (NULL);
	while (dest[i])
		i++;
	y = 0;
	while (src[y] && y < n)
	{
		dest[i] = src[y];
		i++;
		y++;
	}
	dest[i] = '\0';
	return (dest);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*update_line(char *line, char *buff)
{
	int		i;
	int		y;
	int		size;
	char	*updated_line;

	size = ft_strlen(buff);
	if (line)
		size += ft_strlen(line);
	updated_line = malloc(sizeof(char) * (size + 1));
	if (!updated_line)
		return (NULL);
	i = 0;
	while (line[i])
	{
		updated_line[i] = line[i];
		i++;
	}
	y = 0;
	while (buff[y])
	{
		updated_line[i] = buff[y];
		y++;
		i++;
	}
	free(line);
	return (update_line);
}

char	*get_next_line(int fd)
{
	static ssize_t	num_read;
	char			buff[BUFF_SIZE + 1];
	static char		*last = NULL;
	char			*line;

	line = NULL;
	if (last)
	{
		ft_strcpy(line, last);
		free(last);
		last = NULL;
	}
	num_read = read(fd, buff, BUFF_SIZE);
	while (num_read > 0)
	{
		buff[num_read] = '\0';
		if (it_contains_endline(buff) >= 0)
		{
			ft_strlcat(line, buff, it_contains_endline(buff));
			if (it_contains_endline(buff) < ft_strlen(buff) - 1)
				last = ft_strdup(buff[it_contains_endline(buff)]);
			return (line);
		}
		ft_strlcat(line, buff, ft_strlen(buff) + 1)
		num_read = read(fd, buff, BUFF_SIZE);
	}
	return (line);
}
