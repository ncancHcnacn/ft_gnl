/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 22:24:51 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/29 19:50:33 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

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

/*
char	*get_the_line(const char *file)
{
	static int	index = 0;
	char		*new_line;
	int			i;
	int			len;

	len = 0;
	while (file[len + index] && file[len + index] != '\n')
		len++;
	new_line = malloc((len + 1) * sizeof(char));
	if (!new_line)
		return (NULL);
	new_line[len + 1] = '\0';
	i = 0;
	while (file[index])
	{
		new_line[i] = file[index];
		if (new_line[i] == '\n')
		{
			index++;
			return (new_line);
		}
		i++;
		index++;
	}
	return (NULL);
}
*/


