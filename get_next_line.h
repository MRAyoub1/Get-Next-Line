#ifndef BUFFER_SIZE
# define BUFFER_SIZE 5
#endif

#ifndef GNL_H
# define GNL_H

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

int ft_strlen(char *str);
char *ft_strchr(char *str, char c);
char *ft_strdup(char *str);
char *ft_strjoin(char *s1, char *s2);
char    *get_next_line(int fd);

#endif
