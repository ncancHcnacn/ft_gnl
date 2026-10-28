/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 22:24:51 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 00:58:29 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*line_getter(const char *str)
{
	int		i;
	int		len;
	char	*line;

	i = 0;
	len = 0;
	while (str[i] != '\0')
	{
		len++;
		if (str[i] == '\n')
		{
			line = malloc(sizeof(char) * (len + 1));
			if (!line)
				return (NULL);
			i = -1;
			while (i++ < (len - 1))
			{
				line[i] = str[i];
			}
			line[i] = '\0';
			return (line);
		}
		i++;
	}
	return (NULL);
}

#include <stdio.h>
int	main(void)
{
	printf("%s\n", line_getter("Hello Peo\nple"));
}
