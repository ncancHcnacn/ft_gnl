/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 22:24:51 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 18:06:41 by ncanchel         ###   ########.fr       */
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

char	*m_strdup(const char *str)
{
	int		len;
	int		i;
	char	*dup;

	if (!str)
		return (NULL);
	len = m_strlen(str);
	dup = malloc((sizeof(char) * (len + 1)));
	if (!dup)
		return (NULL);
	i = 0;
	while (str[i])
	{
		dup[i] = str[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

char	*m_strjoin(char *s1, char *s2)
{
	char	*join;
	int		i;
	int		s1_len;
	int		s2_len;

	s1_len = m_strlen(s1);
	s2_len = m_strlen(s2);
	join = malloc((s1_len + s2_len + 1) * sizeof(char));
	if (!join)
		return (NULL);
	i = 0;
	join[s1_len + s2_len] = '\0';
	while (s1 != NULL && *s1)
		join[i++] = *s1++;
	while (*s2)
		join[i++] = *s2++;
	free(s2);
	if (s1)
		free(s1);
	return (join);
}
/*
int	main(void)
{
	char	*a = m_strdup(NULL);
	char	*b = m_strdup("World");
	char	*test = m_strjoin(a, b);
	printf("\n%s\n", test);
	free(test);
	free(a);
	free(b);
	return (0);
}
*/
