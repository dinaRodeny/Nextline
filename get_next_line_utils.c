/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <user@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:10:56 by user              #+#    #+#             */
/*   Updated: 2026/12/02 20:47:12 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str && str[len])
		len++;
	return (len);
}

char	*ft_strdup(const char *str)
{
	char	*dup;
	size_t	i;

	if (!str)
		return (NULL);
	dup = malloc(ft_strlen(str) + 1);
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
// we use it to make sure that we didn't reach to the end of the file and we didn't find a new line character in the stash
char	*ft_strchr(const char *str, int c)
{
	size_t	i;
	if (!str)
		return (NULL);
	i = 0;
	while (str[i])
	{
		if ((unsigned char)str[i] == (unsigned char)c)
			return ((char *)&str[i]);
		i++;
	}
	if (c == 0)
		return ((char *)&str[i]);
	return (NULL);
}

char	*ft_str_join(char *stash, char *buffer)
{
	char	*join;
	size_t	i;
	size_t	j;

	join = malloc(ft_strlen(stash) + ft_strlen(buffer) + 1);
	if (!join)
	{
		free(stash);
		return (NULL);
	}
	i = 0;
	while (stash && stash[i])
	{
		join[i] = stash[i];
		i++;
	}
	j = 0;
	while (buffer && buffer[j])
		join[i++] = buffer[j++];
	join[i] = '\0';
	free(stash);
	return (join);
}
