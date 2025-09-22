/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_moov.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroched <niroched@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 17:24:35 by tvoisin           #+#    #+#             */
/*   Updated: 2025/06/25 11:27:32 by niroched         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

void	moov_player(t_player *p, char **map)
{
	if (map[(int)(p->yp + p->dir_y * 0.5)][(int)p->xp] != '1')
		p->yp += p->dir_y * MOV_S;
	if (map[(int)(p->yp)][(int)(p->xp + p->dir_x * 0.5)] != '1')
		p->xp += p->dir_x * MOV_S;
}

void	remoov_player(t_player *p, char **map)
{
	if (map[(int)(p->yp - p->dir_y)][(int)p->xp] != '1')
		p->yp -= p->dir_y * MOV_S;
	if (map[(int)(p->yp)][(int)(p->xp - p->dir_x)] != '1')
		p->xp -= p->dir_x * MOV_S;
}

void	crab_l(t_player *p, char **map)
{
	double	perp_x;
	double	perp_y;

	perp_x = -p->dir_y;
	perp_y = p->dir_x;
	if (map[(int)(p->yp)][(int)(p->xp + perp_x * 0.5)] != '1')
		p->xp += perp_x * MOV_S;
	if (map[(int)(p->yp + perp_y * 0.5)][(int)(p->xp)] != '1')
		p->yp += perp_y * MOV_S;
}

void	crab_r(t_player *p, char **map)
{
	double	perp_x;
	double	perp_y;

	perp_x = p->dir_y;
	perp_y = -p->dir_x;
	if (map[(int)(p->yp)][(int)(p->xp + perp_x * 0.5)] != '1')
		p->xp += perp_x * MOV_S;
	if (map[(int)(p->yp + perp_y * 0.5)][(int)(p->xp)] != '1')
		p->yp += perp_y * MOV_S;
}
