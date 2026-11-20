/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: annaoui <annaoui@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 03:13:35 by annaoui           #+#    #+#             */
/*   Updated: 2026/11/20 11:24:47 by annaoui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int		ft_strlen(char *str);
char	*ft_strlcat(char *dest, char *src, int n);
char	*ft_strcpy(char *dest, char *src);
char	*ft_strdup(char *src);
int		it_contains_endline(char *buff);

char	*update_line(char *line, char *buff)
{
	int		size;
	int		l;
	char	*updated_line;

	if (!line)
		return (ft_strdup(buff));
	size = ft_strlen(line) + ft_strlen(buff);
	updated_line = malloc(sizeof(char) * (size + 1));
	if (!updated_line)
		return (NULL);
	updated_line = ft_strcpy(updated_line, line);
	l = ft_strlen(buff);
	if (it_contains_endline(buff) != -1)
		l = it_contains_endline(buff) + 1;
	updated_line = ft_strlcat(updated_line, buff, l);
	free(line);
	line = NULL;
	return (updated_line);
}

char	*setup_line(char *line, char *last)
{
	if (!last)
		return (NULL);
	else {
		line = ft_strdup(last);
		free(last);
		last = NULL;
		return (line);
	}
}

char	*get_next_line(int fd)
{
	static ssize_t	num_read;
	static char		*last = NULL;
	char			buff[BUFF_SIZE + 1];
	char			*line;

	line = setup_line(line, last);
	num_read = read(fd, buff, BUFF_SIZE);
	while (num_read > 0)
	{
		buff[num_read] = '\0';
		if (it_contains_endline(buff) >= 0)
		{
			line = update_line(line, buff);
			if (it_contains_endline(buff) < BUFF_SIZE - 1
				&& (it_contains_endline(buff) < num_read - 1))
				last = ft_strdup(&buff[it_contains_endline(buff) + 1]);
			return (line);
		}
		line = update_line(line, buff);
		num_read = read(fd, buff, BUFF_SIZE);
	}
	return (line);
}
