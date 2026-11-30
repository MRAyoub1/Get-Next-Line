#include "get_next_line.h"

int ft_strlen(char *str)
{
	int	i;

	i = 0;
	while(*str)
	{
		i++;
		str++;
	}
	return (i);
}

char *ft_strdup(char *str)
{
	int	len;
	char	*p;
	int	i;

	len = ft_strlen(str);
	p = malloc(sizeof(char) * len + 1);
	if (!p)
		return (NULL);
	i = 0;
	while (*str)
	{
		p[i] = *str; 
		i++;
		str++;
	}
	p[i] = '\0';
	return (p);
}

char *ft_strjoin(char *s1, char *s2)
{
	int	len1;
	int	len2;
	int	i;
	char	*p;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	p = malloc(sizeof(char) * (len1 + len2 + 1));
	if (!p)
		return (NULL);
	i = 0;
	while (*s1)
	{
		p[i] = *s1;
		i++;
		s1++;
	}
	while (*s2)
	{
		p[i] = *s2;
		i++;
		s2++;
	}
	p[i] = '\0';
	return (p);
}

char *ft_strchr(char *str, char c)
{
	while (*str)
	{
		if (*str == c)
			return (str);
		str++;
	}
	return (NULL);
}

