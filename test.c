#include "get_next_line.h"

char *get_next_line(int fd)
{
	char *buffer = malloc(sizeof(char) * 50);
	int i;

	i = 0;
	while(read(fd, buffer, BUFFER_SIZE) > 0)
	{
		if (!ft_strchr(buffer, '\n'))
			break;

	}
	return (buffer);
}

int main()
{
	int fd;

	fd = open("txt.txt", O_RDONLY);
	if (!fd)
		return (0);
	
	printf("%s",get_next_line(fd));
	printf("%s",get_next_line(fd));
	printf("%s",get_next_line(fd));
	printf("%s",get_next_line(fd));
	return (0);
}

//line1 line2 line3
