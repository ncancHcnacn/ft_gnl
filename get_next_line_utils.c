/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 22:24:51 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 20:38:28 by ncanchel         ###   ########.fr       */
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
