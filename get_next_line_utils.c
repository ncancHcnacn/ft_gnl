/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 22:24:51 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 23:48:47 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

int	m_strlen(const char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*m_strjoin(char *s1, char *s2)
{
	char	*join;
	int		i;
	int		j;

	join = malloc((m_strlen(s1) + m_strlen(s2) + 1) * sizeof(char));
	if (!join)
		return (free(s1), free(s2), NULL);
	i = 0;
	join[m_strlen(s1) + m_strlen(s2)] = '\0';
	while (s1 != NULL && s1[i])
	{
		join[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
		join[i++] = s2[j++];
	if (s1)
		free(s1);
	return (join);
}

char	*m_get_file(int fd)
{
	static char			*line = NULL;
	char				*buffer;
	int					x;

	x = 1;
	while (x > 0)
	{
		buffer = malloc((BUFFER_SIZE + 1) * sizeof(char));
		if (!buffer)
			return (NULL);
		x = read(fd, buffer, BUFFER_SIZE);
		if (x == -1)
		{
			if (line)
			{
				free(line);
				line = NULL;
			}
			return (free(buffer), NULL);
		}
		buffer[x] = '\0';
		line = m_strjoin(line, buffer);
		free(buffer);
	}
	return (line);
}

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
