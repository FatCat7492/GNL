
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