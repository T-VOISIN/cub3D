/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minimap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 15:16:32 by niroched          #+#    #+#             */
/*   Updated: 2025/07/16 10:33:03 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

static void	put_pixel(t_ig *img, int x, int y, int color)
{
	char	*dst;

	if (x < 0 || y < 0 || x >= WIN_W || y >= WIN_H)
		return ;
	dst = img->addr + (y * img->line_len + x * (img->bpp / 8));
	*(unsigned int *)dst = color;
}

static int	where_pix_to_p(int y, int x, t_player *d, t_data *p)
{
	int	n_y;
	int	n_x;

	n_y = (d->yp) + (y - 4);
	n_x = (d->xp) + (x - 4);
	if (y == 4 && x == 4)
		return (0x0000FF);
	if (n_y < 0 || n_x < 0)
		return (0x000000);
	if (n_y >= p->ymax || n_x >= p->xmax)
		return (0x000000);
	if (!p->map[n_y] || (int)ft_strlen(p->map[n_y]) <= n_x)
		return (0x000000);
	if (p->map[n_y][n_x] == '1')
		return (0xFF0000);
	return (0x000000);
}

void	draw_rec(t_ig *img, int x_start, int y_start, t_data *data)
{
	int	x;
	int	y;
	int	xx;
	int	yy;

	y = 0;
	while (y < 10)
	{
		x = 0;
		while (x < 10)
		{
			data->f_c_color[2] = where_pix_to_p(y, x, &data->player, data);
			yy = 0;
			while (yy < S_T)
			{
				xx = 0;
				while (xx++ < S_T)
					put_pixel(img, x_start + x * S_T + xx,
						y_start + y * S_T + yy, data->f_c_color[2]);
				yy++;
			}
			x++;
		}
		y++;
	}
}

void	init_step(t_ray *ray)
{
	if (ray->ray_dir_x < 0)
	{
		ray->step_x = -1;
		ray->c_x = (ray->ray_x - ray->map_x) * ray->hyp_x;
	}
	else
	{
		ray->step_x = 1;
		ray->c_x = (ray->map_x + 1.0 - ray->ray_x) * ray->hyp_x;
	}
	if (ray->ray_dir_y < 0)
	{
		ray->step_y = -1;
		ray->c_y = (ray->ray_y - ray->map_y) * ray->hyp_y;
	}
	else
	{
		ray->step_y = 1;
		ray->c_y = (ray->map_y + 1.0 - ray->ray_y) * ray->hyp_y;
	}
}

void	find_side(t_ray *ray, char **map)
{
	while (1)
	{
		if (ray->c_x < ray->c_y)
		{
			ray->c_x += ray->hyp_x;
			ray->map_x += ray->step_x;
			ray->side = X;
		}
		else
		{
			ray->c_y += ray->hyp_y;
			ray->map_y += ray->step_y;
			ray->side = Y;
		}
		if (map[ray->map_y] && map[ray->map_y][ray->map_x]
			&& map[ray->map_y][ray->map_x] == '1')
			break ;
	}
	if (ray->side == X)
		ray->f_dist = ray->c_x - ray->hyp_x;
	else
		ray->f_dist = ray->c_y - ray->hyp_y;
}
