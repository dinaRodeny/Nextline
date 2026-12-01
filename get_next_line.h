/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <user@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:10:56 by user              #+#    #+#             */
/*   Updated: 2026/11/30 21:10:56 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*get_next_line(int fd);
char	*ft_read(int fd, char *stash);
char	*next_ryhme(char *str);
char	*ft_ryhme(char *s);
size_t	ft_strlen(const char *str);
char	*ft_strchr(const char *str, int c);
char	*ft_str_join(char *stash, char *buffer);
char	*ft_strdup(const char *str);

#endif
