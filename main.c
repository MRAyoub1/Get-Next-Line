#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*p;
	int 	i;

	p = malloc(sizeof(char) * 100);
	if (!p)
		return (1);
	fd = open("txt.txt", O_RDONLY);
	if (fd == -1)
		return (1);
	i = 0;
	while (i < 1)
	{
		p = get_next_line(fd);
		printf("%s", p);
		i++;
		free(p);
	}
	close(fd);
	return (0);
}
