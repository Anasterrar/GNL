/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_utils.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 03:13:48 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/22 08:24:34 by annaoui         ###   ########.fr        */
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

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strljoin(char *s1, char *s2, int l2)
{
	int		i;
	int		len;
	char	*joined;

	if (l2 < 0 || !s2 || (!s1 && !s2))
		return (NULL);
	len = l2;
	if (s1)
		len += ft_strlen(s1);
	joined = malloc(sizeof(char) * (len + 1));
	if (!joined)
		return (NULL);
	i = 0;
	while (s1 && s1[i])
		joined[i++] = s1[i];
	len = 0;
	while (s2[len] && len < l2)
		joined[i + len++] = s2[len];
	joined[i + len] = '\0';
	return (joined);
}
