/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luschuma <luschuma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:25:12 by luschuma          #+#    #+#             */
/*   Updated: 2026/11/30 12:40:01 by luschuma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H

# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE	42
# endif 

# ifndef CSTOPS
#  define CSTOPS '\n'
# endif

# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>

char		*get_next_line(int fd);
char		*get_next_line_2(int fd, char *stash, char *buffer);
char		*malloc_stash(char *stash, char *buffer);
/* utils */
const char	*is_newline(const char *stash);
char		*ft_strdoubledup(char *new_stash,
				const char *stash, const char *buffer);
int			ft_strlen(const char *str);
char		*line_extraction(const char *buffer);
char		*remainder_extraction(const char *buffer);

#endif