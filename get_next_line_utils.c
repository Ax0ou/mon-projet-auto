/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalvard <aalvarad@student.42lausanne.ch    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 14:17:07 by aalvard           #+#    #+#             */
/*   Updated: 2026/02/10 19:29:08 by aalvard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	total;

	if (!s)
		return (0);
	total = 0;
	while (*s)
	{
		s++;
		total++;
	}
	return (total);
}

char	*ft_strchr(const char *s, int c)
{
	const unsigned char	*p;
	unsigned char		ch;
	size_t					i;

	if (!s)
		return (NULL);
	p = (const unsigned char *)s;
	ch = (unsigned char)c;
	i = 0;
	while (p[i])
	{
		if (p[i] == ch)
			return ((char *)&p[i]);
		i++;
	}
	if (ch == '\0')
		return ((char *)&p[i]);
	return (NULL);
}


char	*ft_strdup(const char *s)
{
	size_t	i;
	char	*ptr;

	if (!s)
		return (NULL);

	i = 0;
	while (s[i])
		i++;

	ptr = malloc((i + 1) * sizeof(char));
	if (!ptr)
		return (NULL);

	i = 0;
	while (s[i])
	{
		ptr[i] = s[i];
		i++;
	}
	ptr[i] = '\0';

	return (ptr);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*out;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	out = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!out)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		out[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
		out[i++] = s2[j++];
	out[i] = '\0';
	return (out);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*out;
	size_t	i;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
	{
		out = malloc(1);
		if (!out)
			return (NULL);
		out[0] = '\0';
		return (out);
	}
	out = malloc(len + 1);
	if (!out)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		out[i] = s[start + i];
		i++;
	}
	out[i] = '\0';
	return (out);
}
