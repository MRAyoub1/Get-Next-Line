#include "get_next_line.h"

int main()
{
	int fd;
	char *buffer;

	fd = open("txt.txt", O_RDONLY);
	if (fd < 0)
		return (0);
	
	buffer = get_next_line(fd);	
	printf("r1 = %s",buffer);
	buffer = get_next_line(fd);	
	printf("r2 = %s",buffer);
	buffer = get_next_line(fd);	
	printf("r3 = %s",buffer);
	buffer = get_next_line(fd);	
	printf("r3 = %s",buffer);
	buffer = get_next_line(fd);	
	printf("r3 = %s",buffer);
	buffer = get_next_line(fd);	
	printf("r3 = %s",buffer);
	
	close(fd);
	free(buffer);
	
	return (0);
}

