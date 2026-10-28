/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 21:43:58 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 00:58:07 by ncanchel         ###   ########.fr       */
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
	size_t	n = 1;
	char	*buffer;
	char	*nl;

	if (fd <= 3)
		return (NULL);
	while (read(fd, buffer, n) > 0)
	{
		nl = malloc((sizeof(char) * n));
		if (!nl)
			return (NULL);

	}
}
