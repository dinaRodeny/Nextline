/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <user@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:10:56 by user              #+#    #+#             */
/*   Updated: 2026/11/30 23:40:58 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include "get_next_line.h"

int	main(int argc, char **argv)
{
	int		fd;	
	char	*line;

		
	fd = open("file.txt", O_RDONLY);
		get_next_line(fd);
		printf("%s", get_next_line(fd));
	
	close(fd);
	return (0);
}
