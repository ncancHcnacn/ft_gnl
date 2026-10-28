/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 21:43:58 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 18:05:01 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

#include <fcntl.h>
#include <stdio.h>


void	m_putchar(const char c)
{
	write(1, &c, 1);
}
/*
char	*nl_updater(const char *buffer)
{
	static char *line = NULL;
	int	line_len;
	int	buffer_len;
	int	i;

	if (!buffer)
		return (NULL);
	line_len = m_strlen(line);
	buffer_len = m_strlen(buffer);
	i = 0;
	while (i < buffer_len)
	{
		line[line_len] = buffer[i];
		i++;
		line_len++;
	}
	line[line_len] = '\0';
	return (line);
}
*/
char	*get_next_line(int fd)
{
	static char	*line = NULL;
	size_t	n = 1;     // BUFFER_SIZE PLUS TARD
	char	*buffer;
	size_t	x;

	x = 1;
	while (x  > 0)
	{
		buffer = malloc((n + 1) * sizeof(char));
		if (!buffer)
			return (NULL);
		x = read(fd,buffer, n);
		buffer[x] = '\0';
		line = m_strjoin(line, buffer);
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
