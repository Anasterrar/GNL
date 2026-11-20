/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: annaoui <annaoui@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 03:13:57 by annaoui           #+#    #+#             */
/*   Updated: 2026/11/20 09:58:37 by annaoui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*next_line;

	fd = open("test.txt", O_RDONLY);
	if (fd == -1)
		return (1);
	next_line = get_next_line(fd);
	printf("%s", next_line);
	free(next_line);
	next_line = get_next_line(fd);
	printf("%s", next_line);
	free(next_line);
	next_line = get_next_line(fd);
	printf("%s", next_line);
	free(next_line);
	return (0);
}
