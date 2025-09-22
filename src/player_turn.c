/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_turn.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 17:24:35 by tvoisin           #+#    #+#             */
/*   Updated: 2025/07/16 10:36:04 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

void	turn_left(t_player *p)
{
	double	cos10;
	double	sin10;
	double	temp;

	cos10 = 0.999;
	sin10 = 0.045;
	temp = p->dir_x;
	p->dir_x = (temp * cos10 - p->dir_y * sin10);
	p->dir_y = (temp * sin10 + p->dir_y * cos10);
	temp = p->plane_x;
	p->plane_x = (temp * cos10 - p->plane_y * sin10);
	p->plane_y = (temp * sin10 + p->plane_y * cos10);
}

void	turn_right(t_player *p)
{
	double	cos10;
	double	sin10;
	double	temp;

	cos10 = 0.999;
	sin10 = 0.045;
	temp = p->dir_x;
	p->dir_x = (temp * cos10 + p->dir_y * sin10);
	p->dir_y = (p->dir_y * cos10 - temp * sin10);
	temp = p->plane_x;
	p->plane_x = (temp * cos10 + p->plane_y * sin10);
	p->plane_y = (-temp * sin10 + p->plane_y * cos10);
}

int	init_image(t_ig *img, void *mlx, int width, int height)
{
	img->img = mlx_new_image(mlx, width, height);
	if (!img->img)
	{
		write(2, "Echec : mlx_new_image\n", 22);
		return (1);
	}
	img->addr = mlx_get_data_addr(img->img,
			&img->bpp, &img->line_len, &img->endian);
	img->hhh = height;
	img->www = width;
	return (0);
}
