#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*p;

	p = malloc(sizeof(char) * 100);
	if (!p)
		return (1);
	fd = open("txt.txt", O_RDONLY);
	if (fd == -1)
		return (1);
	printf("%s\n", get_next_line(fd));
	printf("%s\n", get_next_line(fd));
	close(fd);
	free(p);
	return (0);
}
