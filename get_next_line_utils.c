/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:00:26 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/31 02:03:25 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	m_strlen(const char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	while (str && str[i])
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

char	*m_strchr(const char *str, int c)
{
	int	i;

	i = 0;
	while (str && str[i] != (char)c)
	{
		if (!str[i])
			return (NULL); //FREE
		i++;
	}
	return ((char *)&str[i]);
}

char	*m_strjoin(const char *s1, const char *s2)
{
	char	*join;
	int		i;
	int		j;

	join = malloc((m_strlen(s1) + m_strlen(s2) + 1) * sizeof(char));
	if (!join)
		return (NULL); //FREE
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
		free((char*)s1);
	if (s2)
		free((char*)s2);
	return (join);
}
