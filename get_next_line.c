/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abghiel <abghiel@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:09:23 by abghiel           #+#    #+#             */
/*   Updated: 2026/12/04 20:13:10 by abghiel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	back_cut(char **str)
{
	int	i;

	i = 0;
	while ((*str)[i])
	{
		if ((*str)[i] == '\n')
			break ;
		i++;
	}
	(*str)[i + 1] = '\0';
}

char	*ft_strjoin(char *s1, char *s2)
{
	size_t	i;
	size_t	len_s1;
	size_t	len_s2;
	char	*p;

	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	len_s1 = ft_strlen(s1);
	len_s2 = ft_strlen(s2);
	p = malloc(sizeof(char) * (len_s1 + len_s2 + 1));
	if (!p)
		return (NULL);
	i = 0;
	while (p[i] = s1[i])
		i++;
	while (*s2)
	{
		p[i++] = *s2;
		s2++;
	}
	p[i] = '\0';
	return (p);
}

char	*front_cut(char *p)
{
	while (*p != '\n')
		p++;
	p++;
	return (ft_strdup(p));
}

void	free_all(char **buffer, char **stash, char **tmp)
{
	if (buffer)
		free(*buffer);
	if (stash)
	{
		free(*stash);
		*stash = NULL;
	}
	if (tmp)
		free(*tmp);
}

char	*get_next_line(int fd)
{
	static char	*stash = NULL;
	char		*buffer;
	char		*tmp;
	int			r;

	buffer = malloc(sizeof(char) * BUFFER_SIZE + 1);
	r = read(fd, buffer, BUFFER_SIZE);
	
	if (r == 0 && stash)
	{
		tmp = stash;
		stash = NULL;
		return (tmp);
	}
	while (r > 0)
	{
		buffer[BUFFER_SIZE] = '\0';
		if (ft_strchr(buffer, '\n') != NULL)
		{
			tmp = stash;
			free(stash);
			stash = front_cut(buffer);
			back_cut(&buffer);
			tmp = ft_strjoin(tmp, buffer);
			return (tmp);
		}
		tmp = stash;
		free_all(NULL, &stash, NULL);
		stash = ft_strjoin(tmp, buffer);
		if (!stash)
			break;
		r = read(fd, buffer, BUFFER_SIZE);
	}
	free_all(&buffer, &stash , &tmp);
	return (NULL);
}
