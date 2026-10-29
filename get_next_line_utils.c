/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 22:24:51 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/30 00:19:05 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	m_putstr(const char *str)
{
	if (!str)
		return ;
	while (*str)
		write(1, str++, 1);
	return ;
}

int	m_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str != NULL && str[i] != '\0')
		i++;
	return (i);
}

void	m_free(void *mba, void *mbb)
{
	if (mba)
	{
		free(mba);
		mba = NULL;
	}
	if (mbb)
	{
		free(mbb);
		mbb = NULL;
	}
	return ;
}

char	*m_file_getter(int fd)
{
	char	*file;

	if (BUFFER_SIZE < 1)
		return (NULL);
	if (fd < 0 || fd >= 1024)
		return (NULL);
	file = m_get_file(fd);
	if (!file)
		return (NULL);
	return (file);
}

int	m_line_len_getter(const char *str)
{
	int	i;

	i = 0;
	if (!str && !*str)
		return (0);
	while (str[i])
	{
		if (str[i] == '\n')
			return (i + 1);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	int x = m_line_len_getter("Hello People\n");
	printf("%d", x);
}
*/
