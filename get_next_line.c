/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 21:43:58 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 20:42:37 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

#include <fcntl.h>
#include <stdio.h>

void	m_putchar(const char c)
{
	write(1, &c, 1);
}

char	*get_next_line(int fd)
{
	static char	*line = NULL;
	size_t		n = 1;     // BUFFER_SIZE PLUS TARD
	char		*buffer;
	size_t		x;

	x = 1;
	while (x  > 0)
	{
		buffer = malloc((n + 1) * sizeof(char));
		if (!buffer)
		{
			return (NULL);
		}
		x = read(fd,buffer, n);
		if (x == -1)
		{
			if (line)
				free(line);
			return (free(buffer), NULL);
		}
		buffer[x] = '\0';
		line = m_strjoin(line, buffer);
		free(buffer);
	}
	return (line);
}

int	main(void)
{
	int	fd = open("test.txt", O_RDONLY);

	char	*line = get_next_line(fd);
	printf("%s\n", line);
	free(line);
	return (0);
}
