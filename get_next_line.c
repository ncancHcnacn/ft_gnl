/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 21:43:58 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 22:56:46 by ncanchel         ###   ########.fr       */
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
	while(*str)
		write(1, str++, 1);
}

char	*get_next_line(int fd)
{
	char	*file;
	char	*new_line;

	if (fd < 0)
		return (m_putchar('2'), NULL);
	file = m_get_file(fd);
	if (!file)
		return (m_putchar('1'), NULL);
	new_line = get_the_line(file);
	if (!new_line)
		return (m_putchar('3'), NULL);
	free(file);
	return (new_line);
}

int	main(void)
{
	int	fd = open("test.txt", O_RDONLY);

	char	*line = get_next_line(fd);
	line = get_next_line(fd);
	line = get_next_line(fd);
	free(line);
	return (0);
}
