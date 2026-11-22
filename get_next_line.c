/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 03:13:35 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/22 06:55:07 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int		ft_strlen(char *str);
char	*ft_strljoin(char *s1, char *s2, int l2);
int		it_contains_endline(char *buff);

char	*update_line(char *line, char *buff, char **last, ssize_t numread)
{
	int		l;
	int		endline;
	char	*updated_line;

	endline = it_contains_endline(buff);
	if (endline >= 0)
	{
		updated_line = ft_strljoin(line, buff, endline + 1);
		free(line);
		if (!updated_line)
			return (NULL);
		if (endline < numread - 1)
			*last = ft_strljoin(*last, &buff[endline + 1], numread);
		return (updated_line);
	}
	updated_line = ft_strljoin(line, buff, numread);
	return (updated_line);
}

char	*setup_line(char *line, char **last)
{
	if (!*last)
		return (NULL);
	line = ft_strljoin(line, *last, ft_strlen(*last));
	free(*last);
	*last = NULL;
	return (line);
}

char	*get_next_line(int fd)
{
	static ssize_t	num_read;
	static char		*last = NULL;
	char			buff[BUFF_SIZE + 1];
	char			*line;

	line = NULL;
	line = setup_line(line, &last);
	num_read = read(fd, buff, BUFF_SIZE);
	while (num_read > 0)
	{
		buff[num_read] = '\0';
		line = update_line(line, buff, &last, num_read);
		if (it_contains_endline(buff) >= 0)
			return (line);
		num_read = read(fd, buff, BUFF_SIZE);
	}
	return (line);
}
