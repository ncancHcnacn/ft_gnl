/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 21:38:40 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/29 22:47:44 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

//INCLUDES
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

//PROTOTYPE
char	*get_next_line(int fd);
//UTILS
int		m_strlen(const char *str);
void	m_free(void *mba, void *mbb);
char	*m_file_getter(int fd);
int		m_line_len_getter(const char *str);
char	*m_file_update(const char *file);

void	m_putstr(const char *str);

char	*m_strjoin(char *s1, char *s2);
char	*m_get_file(int fd);
char	*m_get_line(const char *file);

#endif
