/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_init.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroched <niroched@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 17:02:18 by tvoisin           #+#    #+#             */
/*   Updated: 2025/06/25 11:34:01 by niroched         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

static void	north_south(t_player *player, char c)
{
	if (c == 'N')
	{
		player->dir_x = 0;
		player->dir_y = -1;
		player->plane_x = 0.66;
		player->plane_y = 0;
	}
	if (c == 'S')
	{
		player->dir_x = 0;
		player->dir_y = 1;
		player->plane_x = -0.66;
		player->plane_y = 0;
	}
	return ;
}

static void	east_weast(t_player *player, char c)
{
	if (c == 'E')
	{
		player->dir_x = 1;
		player->dir_y = 0;
		player->plane_x = 0;
		player->plane_y = 0.66;
	}
	if (c == 'W')
	{
		player->dir_x = -1;
		player->dir_y = 0;
		player->plane_x = 0;
		player->plane_y = -0.66;
	}
	return ;
}

static void	init_player(t_player *player, char orient)
{
	north_south(player, orient);
	east_weast(player, orient);
	player->moov_down = False;
	player->moov_up = False ;
	player->moov_l = False;
	player->moov_r = False;
	player->crab_l = False;
	player->crab_r = False;
	player->map = False;
}

void	find_pos(t_player *player, char **map)
{
	int	i;
	int	y;

	i = 0;
	while (map[i])
	{
		y = 0;
		while (map[i][y])
		{
			if (ccchar(map[i][y]) == 2)
			{
				player->xp = y + 0.5;
				player->yp = i + 0.5;
				init_player(player, map[i][y]);
				map[i][y] = '0';
				return ;
			}
			y++;
		}
		i++;
	}
}
