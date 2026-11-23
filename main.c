/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 03:13:57 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/23 17:14:10 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	main(void)
{
	char	*line;

	line = get_next_line(0);
	while (line != NULL)
	{
		printf("-\n%s", line);
		free(line);
		line = get_next_line(0);
	}
	return (0);
}
