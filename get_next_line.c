/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 21:43:58 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 23:45:50 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

#include <fcntl.h>
#include <stdio.h>

void	m_putchar(char c)
{
	write(1, &c, 1);
}

void	m_putstr(const char *str)
{
	if (!str)
		return ;
	while (*str)
		write(1, str++, 1);
}

char	*get_next_line(int fd)
{
	char	*file;
	char	*new_line;

	if (BUFFER_SIZE < 1)
		return (NULL);
	if (fd < 0)
		return (NULL);
	file = m_get_file(fd);
	if (!file)
		return (NULL);
	new_line = get_the_line(file);
	if (!new_line)
		return (NULL);
	free(file);
	return (new_line);
}

int	main(void)
{
	int	fd = open("test.txt", O_RDONLY);

	char	*line = get_next_line(fd);
	m_putstr(line);
	line = get_next_line(fd);
	//m_putstr(line);
	return (0);
}
