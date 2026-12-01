/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <user@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:10:56 by user              #+#    #+#             */
/*   Updated: 2026/12/01 12:16:15 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#define FD_MAX 1024

char	*ft_read(int fd, char *str)
{
	char	*buffer;
	ssize_t	count;
	count=1;
	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	while (!ft_strchr(str, '\n')&& buffer!=0)
	{
		count = read(fd, buffer, BUFFER_SIZE);
		if (count == -1)
		{
			free(buffer);
			return (NULL);
		}
		buffer[count] = '\0';
		str = ft_str_join(str, buffer);
	}
	free(buffer);
	buffer = NULL;
	return (str);
}

char	*next_ryhme(char *str)
{
	char	*line;
	size_t	len;

	if (!str || !str[0])
		return (NULL);
	len = 0;
	while (str[len] && str[len] != '\n')
		len++;
	if (str[len] == '\n')
		len++;
	line = malloc(len + 1);
	if (!line)
		return (NULL);
	len = 0;
	while (str[len] && str[len] != '\n')
	{
		line[len] = str[len];
		len++;
	}
	if (str[len] == '\n')
		line[len++] = '\n';
	line[len] = '\0';
	return (line);
}

char	*ft_ryhme(char *str)
{
	char	*rest;
	size_t	start;
	start=0;
	if(!str)
		return (NULL);
	while(str[start])
	{
		if(str[start]== '\n')
		{
			start++;
			break;
		}
		start++;
		rest = malloc( start + 1);
		if(!rest)
			return (NULL);
			rest[start--]	= '\0';
		while(start>=0)
		{
			rest[start] = str[start];
			start--;
		}
		return (rest);
	}

}

char	*get_next_line(int fd)
{
	static char	*str[FD_MAX];
	char		*line;

	if (fd < 0 || fd >= FD_MAX || BUFFER_SIZE <= 0|| read(fd,NULL,0) < 0)
		return (NULL);
	str[fd] = ft_read(fd, str[fd]);
	if (!str[fd])
		return (NULL);
	line = next_ryhme(str[fd]);
	str[fd] = ft_ryhme(str[fd]);
	return (line);
}
