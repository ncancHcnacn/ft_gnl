/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 00:06:02 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/28 01:17:51 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void	next_char(char *s)
{
	static char	*str = NULL;

	if (s)
		str = s;
	if (!str || !*str)
		return ;
	printf("%c", *str);
	str++;
}

char	*next_word(char *str)
{
	static char	*s = NULL;
	int		len;
	char	*word;
	int		i;

	if (str)
		s = str;
	if (!s || !*s)
		return (NULL);
	i = 0;
	len = 0;
	while (s[i] != ' ' && s[i])
	{
		len++;
		i++;
	}
	word = malloc(sizeof(char) * (i + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	i = 0;
	while (i < (len + 1))
	{
		s++;
		i++;
	}
	return (word);
}


int	main(void)
{
	char	*str = "Bonjour je mappelle Nicolas";

	printf("%s\n", next_word(str));
	printf("%s\n", next_word(NULL));
	printf("%s\n", next_word(NULL));
	printf("%s\n", next_word(NULL));
	printf("%s\n", next_word(NULL));
}

