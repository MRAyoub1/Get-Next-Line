#include "get_next_line.h"

char	*ft_strcpy(char *dst, const char *src)
{
	size_t	i;

	i = 0;
	while (src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}

char *cat(char *buffer)
{
	char	new[BUFFER_SIZE + 1];
	size_t	i;
	ft_strcpy(new, ft_strchr(buffer, '\n') + 1);
	return (ft_strdup(new));
}

char	*back_cut(char	*stash)
{
	char	new[BUFFER_SIZE + 1];
	size_t	i;

	i = 0;
	while (*stash != '\n')
	{
		new[i] = *stash;
		stash++;
		i++;
	}
	new[i] = '\n';
	new[i + 1] = '\0';
	return(ft_strdup(new));
}

char *get_next_line(int fd)
{
	char		*buffer;
	char		*tmp;
	static char	*stash = NULL;
	ssize_t	r;

	buffer = malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	r = read(fd, buffer, BUFFER_SIZE);
	if (r == 0)
	{
		return (back_cut(stash));
	}
	while (r > 0)
	{
		buffer[r] = '\0';
		if (ft_strchr(buffer, '\n') != NULL)
		{
			tmp = stash;
			stash = cat(buffer);
			if (!buffer)
				return (NULL);
			return (ft_strjoin(tmp, back_cut(buffer)));		
		}
		if (!stash)
			stash = ft_strdup(buffer);
		else
			stash = ft_strjoin(stash, buffer);
		r = read(fd, buffer, BUFFER_SIZE);
	}
	if (r < 0)
	{
		return (NULL);
	}
	return (buffer);
}
