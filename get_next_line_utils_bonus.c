/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luis <luis@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:10:14 by luschuma          #+#    #+#             */
/*   Updated: 2026/11/30 14:52:21 by luis             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

const char	*is_newline(const char *stash)
{
	int	i;

	if (stash == NULL || *stash == '\0')
		return (NULL);
	i = 0;
	while (stash[i])
	{
		if (stash[i] == '\n')
			return (&stash[i]);
		i++;
	}
	return (NULL);
}

int	ft_strlen(const char *str)
{
	int	i;

	if (!str)
		return (-1);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*line_extraction(const char *stash)
{
	size_t		line_length;
	char		*line_copy;
	size_t		i;
	const char	*newline_ptr;

	if (!stash)
		return (NULL);
	newline_ptr = is_newline(stash);
	line_length = 0;
	if (newline_ptr)
		line_length = newline_ptr - stash + 1;
	else
		line_length = ft_strlen(stash);
	line_copy = malloc(line_length + 1);
	if (!line_copy)
		return (NULL);
	i = 0;
	while (i < line_length)
	{
		line_copy[i] = stash[i];
		i++;
	}
	line_copy[i] = '\0';
	return (line_copy);
}

char	*remainder_extraction(const char *stash)
{
	size_t	j;
	size_t	i;
	char	*remainder_line;

	if (!stash || *stash == '\0')
		return (NULL);
	if (!is_newline(stash))
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (stash[i] == '\n' && stash[i + 1] == '\0')
		return (NULL);
	remainder_line = malloc(ft_strlen(stash) - ++i + 1);
	if (!remainder_line)
		return (NULL);
	j = -1;
	while (stash[i + ++j])
		remainder_line[j] = stash[i + j];
	remainder_line[j] = '\0';
	return (remainder_line);
}

char	*ft_strdoubledup(char *new_stash, const char *stash, const char *buffer)
{
	int	i;
	int	j;

	if (!new_stash)
		return (NULL);
	i = -1;
	while (stash[++i])
		new_stash[i] = stash[i];
	j = -1;
	while (buffer[++j])
		new_stash[i + j] = buffer[j];
	new_stash[i + j] = '\0';
	return (new_stash);
}

// int main()
// {
// 	int status = 0;
// 	const char *buffer = "ab[\n]cde[\n]prt";

// 	// printf("ab\n -----> %s\n", remainder_extraction(buffer, &status));
// 	// printf("status = %d\n", status);

// 	printf("%s\n", remainder_extraction(buffer, &status));
// 	printf("status = %d\n", status);
// Remainder extraction TESTS
// ------------------

// 
// 
// 
// 
// 	

// 	// IS_NEWLINE TESTS
// 	//-----------------

//     // const char  *FD;

//     // FD = "Hello\nWorld";
//     // printf("%s", FD);
//     // printf("\n\nGives \n\n");
//     // printf("%s\n\n", is_newline(FD));

//     // FD = "\nHello";
//     // printf("%s", FD);
//     // printf("\n\nGives \n\n");
//     // printf("%s\n\n", is_newline(FD));

//     // FD = "NULL";
//     // if (is_newline(FD))
//     //     printf("%s\n", is_newline(FD));
//     // else
//     //     printf("No newline found\n");

// 	//--------------------
// }