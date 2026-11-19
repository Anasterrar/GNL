/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 03:13:35 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/19 01:46:04 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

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
	return (update_line);
}

char	*get_next_line(int fd)
{
	static ssize_t	num_read;
	static char		buff[BUFF_SIZE + 1];
	static char		*last = NULL;
	char			*line;

	line = NULL;
	num_read = read(fd, buff, BUFF_SIZE);
	while (num_read > 0)
	{
		buff[num_read] = '\0';
	}
}
