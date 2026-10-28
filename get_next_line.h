/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 21:38:40 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/27 23:01:04 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

//INCLUDES
# include <stdlib.h>
# include <unistd.h>

/*
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif
*/

//PROTOTYPE
char	*get_next_line(int fd);

#endif
