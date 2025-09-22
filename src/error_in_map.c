/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_in_map.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 10:59:51 by tvoisin           #+#    #+#             */
/*   Updated: 2025/07/30 14:29:05 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

char	*no_tab(char *src)
{
	char	*dest;
	int		i;
	int		y;
	int		w;

	dest = malloc (sizeof (char) * (ft_strlen(src)
				+ (ft_strccchr(src, '\t') * 3) + 1));
	if (!dest)
		return (NULL);
	i = 0;
	w = 0;
	while (src[i])
	{
		if (src[i] == '\t')
		{
			y = 0;
			while (y++ < 4)
				dest[w++] = ' ';
		}
		else
			dest[w++] = src[i];
		i++;
	}
	dest[w] = '\0';
	return (dest);
}

char	*ft_dup_no_space(char *str, int size)
{
	char	*dest;
	int		i;

	dest = malloc (sizeof (char) * (size + 1));
	if (!dest)
		return (NULL);
	i = 0;
	while (i < size)
	{
		if (i < (int)ft_strlen(str))
			dest[i] = str[i];
		else
			dest[i] = ' ';
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	**all_space(char **map, int size, int len)
{
	char	**dest;
	int		y;

	dest = ft_calloc (sizeof (char *), (size + 1));
	if (!dest)
		return (NULL);
	y = 0;
	while (map[y])
	{
		dest[y] = ft_dup_no_space(map[y], len);
		if (!dest[y])
		{
			free_map(map);
			free_map(dest);
			return (NULL);
		}
		y++;
	}
	dest[y] = NULL;
	free_map(map);
	return (dest);
}

char	**remap_tab(char **map, int size)
{
	char	**dest;
	int		y;

	dest = ft_calloc (sizeof (char *), (size + 1));
	if (!dest)
		return (NULL);
	y = 0;
	while (map[y])
	{
		if (ft_strccchr(map[y], '\t'))
			dest[y] = no_tab(map[y]);
		else
			dest[y] = ft_strdup(map[y]);
		if (!dest[y])
		{
			free_map(map);
			free_map(dest);
			return (NULL);
		}
		y++;
	}
	dest[y] = NULL;
	free_map(map);
	return (dest);
}

int	e_char(int y, int x, char **map)
{
	if (!map[y][x + 1] || ccchar(map[y][x + 1]) == 3)
		return (1);
	if (!map[y + 1][x] || ccchar(map[y + 1][x]) == 3)
		return (1);
	if (!map[y][x - 1] || ccchar(map[y][x - 1]) == 3)
		return (1);
	if (!map[y - 1][x] || ccchar(map[y - 1][x]) == 3)
		return (1);
	else
		return (0);
}
