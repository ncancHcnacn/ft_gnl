/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 02:59:09 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/31 03:00:07 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

//INCLUDES
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

# ifndef FD_MAX
#  define FD_MAX 1024
# endif

//PROTOTYPE
char	*get_next_line(int fd);
//PROCESS
char	*m_file_reader(int fd, char *file);
char	*m_line_getter(const char *file);
char	*m_file_updater(const char *file);
//UTILS
int		m_strlen(const char *str);
char	*m_strchr(const char *str, int c);
char	*m_strjoin(const char *s1, const char *s2);

#endif
