/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 21:43:58 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/29 21:09:50 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

#include <fcntl.h>
#include <stdio.h>

char	*m_strjoin(char *s1, char *s2)
{
	char	*join;
	int		i;
	int		j;

	join = malloc((m_strlen(s1) + m_strlen(s2) + 1) * sizeof(char));
	if (!join)
		return (m_free(join, NULL), NULL);
	join[m_strlen(s1) + m_strlen(s2)] = '\0';
	i = 0;
	while (s1 && s1[i])
	{
		join[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2 && s2[j])
		join[i++] = s2[j++];
	if (s1)
		m_free(s1, NULL);
	return (join);
}

char	*m_get_file(int fd)
{
	char	*file;
	char	*buffer;
	int		x;

	x = 1;
	file = NULL;
	while (x > 0)
	{
		buffer = malloc((BUFFER_SIZE + 1) * sizeof(char));
		if (!buffer)
			return (NULL);
		x = read(fd, buffer, BUFFER_SIZE);
		if (x == -1)
			return (m_free(file, buffer), NULL);
		buffer[x] = '\0';
		file = m_strjoin(file, buffer);
		if (!file)
			return (NULL);
		free(buffer);
	}
	return (file);
}

char	*m_get_line(const char *file)
{
	char	*line;
	int		i;
	int		len;

	len = m_line_len_getter(file);
	line = malloc((len + 1) * sizeof(char));
	if (!line)
		return (NULL);
	line[len] = '\0';
	i = 0;
	while (*file && i < len)
	{
		line[i] = *file;
		file++;
		i++;
	}
	file++;
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*file[1024];
	char		*next_line;

	file[fd] = m_file_getter(fd);
	next_line = m_get_line(file[fd]);
	free(file[fd]);
	return (next_line);
}

int	main(void)
{
	int	fdA = open("test.txt", O_RDONLY);
	//int	fdB = open("test2.txt", O_RDONLY);
	char *fileA = get_next_line(fdA);
	//char *fileB = get_next_line(fdB);
	printf("%s\n", fileA);
	//printf("%s\n", fileB);
	free(fileA);
	fileA = get_next_line(fdA);
	//fileB = get_next_line(fdB);
	printf("%s\n", fileA);
	//printf("%s\n", fileB);
	free(fileA);
	//free(fileB);
	return (0);
}
