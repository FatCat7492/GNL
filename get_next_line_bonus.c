/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luis <luis@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 17:28:08 by luis              #+#    #+#             */
/*   Updated: 2026/12/01 13:37:51 by luis             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include <stdio.h>

char	*get_next_line(int fd)
{
	static char	*stash[1024];
	char		*buffer;
	char		*new_stash;
	char		*line;

	if (fd < 0 || fd > 1024 || BUFFER_SIZE < 1)
		return (NULL);
	buffer = malloc((unsigned long)(BUFFER_SIZE) + 1);
	if (!buffer)
		return (NULL);
	stash[fd] = get_next_line_2(fd, stash[fd], buffer);
	line = line_extraction(stash[fd]);
	new_stash = remainder_extraction(stash[fd]);
	free(stash[fd]);
	stash[fd] = new_stash;
	free(buffer);
	return (line);
}

char	*get_next_line_2(int fd, char *stash, char *buffer)
{
	int	bytes_read;

	while (!(is_newline(stash)))
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read < 0)
		{
			free(stash);
			stash = NULL;
			return (NULL);
		}
		if (bytes_read == 0)
			break ;
		buffer[bytes_read] = '\0';
		stash = malloc_stash(stash, buffer);
	}
	if (!stash)
		return (NULL);
	return (stash);
}

char	*malloc_stash(char *stash, char *buffer)
{
	int		i;
	char	*new_stash;
	int		buffer_length;

	if (!stash)
	{
		stash = malloc(1);
		if (!stash)
			return (NULL);
		stash[0] = '\0';
	}
	if (buffer)
		buffer_length = ft_strlen(buffer);
	i = 0;
	while (stash[i])
		i++;
	new_stash = malloc(i + buffer_length + 1);
	if (!new_stash)
		return (NULL);
	new_stash = ft_strdoubledup(new_stash, stash, buffer);
	free(stash);
	stash = NULL;
	return (new_stash);
}

// int	main(void)
// {
// 	int		fd;
// 	char	*line;

// 	line = malloc(1);
// 	fd = open("text.txt", O_RDONLY);
// 	if (fd < 1)
// 		return -1;
// 	while (line)
// 	{
// 		line = get_next_line(fd);
// 		printf("%s", line);
// 		free(line);
// 	}
// 	free(line);
// 	line = NULL;
// 	close(fd);
// 	return (0);
// }

// MALLOC_STASH TESTS
// ----------------------
// char *stash;
// char *buffer = "efghj";

// stash = NULL;

// char *new_string;

// new_string = malloc_stash(stash, buffer);
// printf("efghj ---->%s\n", new_string);
// free(new_string);

// stash = malloc(1);
// stash[0] = '\0';

// new_string = malloc_stash(stash, buffer);
// printf("efghj ---->%s\n", new_string);
// free(new_string);

// stash = malloc(2 + 1);
// stash[2] = '\0';
// stash[0] = 'c';
// stash[1] = 'd';
// new_string = malloc_stash(stash, buffer);
// printf("cdefghj ---->%s\n", new_string);

// free(new_string);
// return (0);