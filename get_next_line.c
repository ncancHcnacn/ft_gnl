/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 21:43:58 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/30 00:23:08 by ncanchel         ###   ########.fr       */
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
	if (len == 0)
		return (NULL);
	line = malloc((len + 1) * sizeof(char));
	if (!line)
		return (NULL);
	line[len] = '\0';
	i = 0;
	while (file[i] && i < len)
	{
		line[i] = file[i];
		i++;
	}
	return (line);
}

char	*m_file_update(const char *file)
{
	char	*updated_file;
	int		len;
	int		i;
	int		file_index;

	len = 0;
	while (file[len] != '\0')
		len++;
	if (len == 0)
		return (NULL);
	updated_file = malloc((len + 1) * sizeof(char));
	if (!updated_file)
		return (NULL);
	i = 0;
	file_index = m_line_len_getter(file);
	if (file_index == 0)
		return (m_free((void*)file, updated_file), NULL);
	while (file[file_index + i] && file[i] != '\0')
	{
		updated_file[i] = file[file_index + i];
		i++;
	}
	updated_file[i] = '\0';
	return (updated_file);
}

char	*get_next_line(int fd)
{
	static char	*file[1024];
	char		*next_line;
	char		*tmp;

	if (!file[fd])
	{
		file[fd] = m_file_getter(fd);
		if (!file[fd])
			return (NULL);
	}
	next_line = m_get_line(file[fd]);
	tmp = m_file_update(file[fd]);
	if (!tmp)
		return (m_free(file[fd], tmp), NULL);
	free(file[fd]);
	file[fd] = tmp;
	return (next_line);
}
/*
int	main(void)
{
	int	fdA = open("test.txt", O_RDONLY);
	int	fdB = open("test2.txt", O_RDONLY);
	char *fileA = get_next_line(fdA);
	printf("%s\n", fileA);
	free(fileA);
	char *fileB = get_next_line(fdB);
	printf("%s\n", fileB);
	free(fileB);

	fileA = get_next_line(fdA);
	printf("%s\n", fileA);
	free(fileA);
	fileB = get_next_line(fdB);
	printf("%s\n", fileB);
	free(fileB);

	fileA = get_next_line(fdA);
	printf("%s\n", fileA);
	free(fileA);
	fileB = get_next_line(fdB);
	printf("%s\n", fileB);
	free(fileB);

	return (0);
}
*/
