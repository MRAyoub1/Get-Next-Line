#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include "get_next_line.h"

char *get_next_line(int fd)
{
	char *buffer;
	char rr[BUFFER_SIZE];
	static int i;

	buffer = malloc(sizeof(char) * 100);
	i = 0;
	while (i < 100 && read(fd, rr, 1) != EOF && (char)rr[0] != '\n')
	{
		buffer[i] = (char)rr[0];
		i++;
	}

	return (buffer);
}

int main()
{
	int fd;
	char *buffer;

	fd = open("txt.txt", O_RDONLY);
	if (fd == -1)
		return (-1);
	
	buffer = get_next_line(fd);	
	printf("\nbuffer[] : %s",buffer);
	buffer = get_next_line(fd);	
	printf("\nbuffer[] : %s",buffer);
	buffer = get_next_line(fd);	
	printf("\nbuffer[] : %s",buffer);
	
	close(fd);
	free(buffer);
	
	return (0);
}


//algo 
//get the fd
//loop & stop in '\n' || EOF
//store the result
//return the result
