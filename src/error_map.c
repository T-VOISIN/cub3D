/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 15:29:05 by tvoisin           #+#    #+#             */
/*   Updated: 2025/07/30 13:52:17 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

int	ccchar(char s)
{
	if (!s)
		return (3);
	if (s == '1' || s == '0')
		return (1);
	if (s == '\n' || s == ' ')
		return (3);
	if (s == 'W' || s == 'N' || s == 'E' || s == 'S')
		return (2);
	return (0);
}

static int	check_coin(char **map)
{
	int	or;
	int	i;
	int	y;

	i = 0;
	or = 0;
	while (map[i])
	{
		y = 0;
		while (map[i][y])
		{
			if (ccchar(map[i][y]) == 0 || (ccchar(map[i][y]) == 2 && or > 0))
				return (1);
			if (ccchar(map[i][y]) == 2)
				or++;
			y++;
		}
		i++;
	}
	if (or == 0)
		return (1);
	return (0);
}

int	arround_map(char **map)
{
	int	i;
	int	y;

	i = 0;
	while (map[i])
	{
		y = 0;
		if (map[i][y] == '0')
			return (1);
		while (map[i][y])
		{
			if ((y < (int)ft_strlen(map[0]) && map[0][y] == '0')
			|| map[i][0] == '0')
				return (1);
			if ((map[i][y] == '0' || ccchar(map[i][y]) == 2)
				&& (e_char(i, y, map)))
				return (1);
			y++;
		}
		if (map[i][y - 1] == '0')
			return (1);
		i++;
	}
	return (0);
}

int	check_map(t_data *data)
{
	data->map = all_space(data->map, data->ymax, data->xmax);
	if (!data->map)
		return (1);
	if (check_coin(data->map))
	{
		write(2, "wrong .cub\n", 11);
		return (1);
	}
	find_pos(&data->player, data->map);
	if (arround_map(data->map))
	{
		write(2, "miss wall arround the map\n", 26);
		return (1);
	}
	return (0);
}

void	set_pixel(t_ig *img, int x, int y, int color)
{
	unsigned char	*pixel;
	int				offset;
	int				bytespp;

	if (x < 0 || y < 0 || x >= img->www || y >= img->hhh)
		return ;
	bytespp = img->bpp / 8;
	offset = y * img->line_len + x * bytespp;
	pixel = (unsigned char *)(img->addr + offset);
	*(unsigned int *)pixel = color;
}
