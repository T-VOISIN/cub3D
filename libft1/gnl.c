/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gnl.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 12:47:07 by niroched          #+#    #+#             */
/*   Updated: 2025/07/30 14:20:18 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoinn(char *s1, char *s2)
{
	int		y;
	int		i;
	char	*dest;

	if (!s1)
		return (ft_strdup(s2));
	dest = malloc (sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!dest)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		dest[i] = s1[i];
		i++;
	}
	y = 0;
	while (s2[y])
	{
		dest[i + y] = s2[y];
		y++;
	}
	dest[i + y] = '\0';
	free (s1);
	return (dest);
}

char	*ft_read_line(int fd, char *buf)
{
	char	*line;
	int		bytes_read;

	line = NULL;
	if (buf[0] != '\0')
		line = ft_strjoinn(line, buf);
	bytes_read = 1;
	while (bytes_read != 0 && !ft_strcchr(line, '\n'))
	{
		bytes_read = read(fd, buf, BUFFER_SIZE);
		if (bytes_read < 0)
		{
			free (line);
			return (NULL);
		}
		buf[bytes_read] = '\0';
		line = ft_strjoinn(line, buf);
	}
	return (line);
}

char	*ft_line(char *buf)
{
	int		i;
	int		y;
	char	*dest;

	i = 0;
	if (!buf[i])
		return (NULL);
	while (buf[i] && buf[i] != '\n')
		i++;
	if (buf[i] && buf[i] == '\n')
		i++;
	dest = malloc (sizeof(char) * (i + 1));
	if (!dest)
		return (NULL);
	y = 0;
	while (y < i)
	{
		dest[y] = buf[y];
		y++;
	}
	dest[i] = '\0';
	return (dest);
}

void	ft_new_line(char *buf)
{
	int		i;
	int		y;
	char	*dest;

	i = 0;
	while (buf[i] && buf[i] != '\n')
		i++;
	if (!buf[i])
		return ;
	dest = ft_strdup(buf);
	if (!dest)
		return ;
	i++;
	y = 0;
	while (dest[i])
	{
		buf[y] = dest[i];
		i++;
		y++;
	}
	buf[y] = '\0';
	free (dest);
}

char	*get_next_line(int fd)
{
	static char	buf[BUFFER_SIZE + 1];
	char		*line;
	char		*res;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	line = ft_read_line(fd, buf);
	if (!line)
		return (NULL);
	res = ft_line(line);
	free(line);
	ft_new_line(buf);
	return (res);
}
