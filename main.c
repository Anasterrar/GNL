/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 03:13:57 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/22 07:00:07 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	main(void)
{
	int		fd = open("test.txt", O_RDONLY);
	char	*line;

	if (fd == -1)
		return (1);
	/*-----------1------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------2------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------2------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------3------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------4------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------5------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------6------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------7------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------8------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------9------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	/*-----------10------------*/
	line = get_next_line(fd);
	printf("%s", line);
	free(line);
	return (0);
}
