/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 03:13:57 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/18 09:22:16 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

void	test(void)
{
	int			i;
	static int	x = 0;
	static char	buff[27];

	if (x > 25)
	{
		printf("%s\n", buff);
		return ;
	}
	if (!x)
	{
		i = 0;
		while (i < 27)
		{
			buff[i] = '\0';
			i++;
		}
	}
	buff[x] = 'A' + x;
	x++;
	printf("%s\n", buff);
}

int	main(void)
{
	/*
	int	fd;
	fd = open("exemple.txt", O_RDONLY);
	if (fd == -1)
	return (1);
	close(fd);
	*/
	for (size_t i = 0; i < 30; i++)
		test();
	return (0);
}
