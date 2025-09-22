/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   texturs.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 09:02:24 by niroched          #+#    #+#             */
/*   Updated: 2025/07/16 10:35:47 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

static int	get_hit_pixel_x(t_ray *ray, unsigned int size_img)
{
	double	col;
	int		impact;

	if (ray->side == X)
		col = ray->ray_y + ray->f_dist * ray->ray_dir_y;
	else
		col = ray->ray_x + ray->f_dist * ray->ray_dir_x;
	col -= floor(col);
	impact = (int)(col * size_img);
	if ((ray->side == X && ray->ray_dir_x > 0)
		|| (ray->side == Y && ray->ray_dir_y < 0))
		impact = size_img - impact - 1;
	if (impact < 0)
		impact = 0;
	else if (impact >= (int)size_img)
		impact = size_img - 1;
	return (size_img - impact - 1);
}

static int	get_hit_pixel_y(double wall_height, int y, unsigned int size_img)
{
	double	ratio;
	int		impact;

	if (wall_height <= 0)
		return (0);
	ratio = (double)y / (double)wall_height;
	impact = (int)(ratio * size_img);
	if (impact >= (int)size_img)
		impact = size_img - 1;
	return (impact);
}

static int	select_orient(int side, int step_x, int step_y)
{
	if (side == X && step_x == -1)
		return (2);
	if (side == X && step_x == 1)
		return (3);
	if (side == Y && step_y == -1)
		return (0);
	return (1);
}

static unsigned int	get_pixel(t_ig *img, int x, int y)
{
	unsigned char	*pixel;
	int				offset;
	int				bytespp;

	if (x < 0 || y < 0 || x >= img->www || y >= img->hhh)
		return (0);
	bytespp = img->bpp / 8;
	offset = y * img->line_len + x * bytespp;
	pixel = (unsigned char *)(img->addr + offset);
	return (*(unsigned int *)pixel);
}

void	draw_line(t_ray *ray, int x, t_ig *img, int *floor_ceil_color)
{
	int				y;
	int				x_impact;
	int				y_impact;
	unsigned int	color;
	int				textur;

	y = 0;
	textur = select_orient(ray->side, ray->step_x, ray->step_y);
	x_impact = get_hit_pixel_x(ray, img[textur].www);
	while (y <= (WIN_H))
	{
		if (y < ray->start)
			color = floor_ceil_color[1];
		else if (y > ray->end)
			color = floor_ceil_color[0];
		else
		{
			y_impact = get_hit_pixel_y(ray->end - ray->start, y - ray->start,
					img[textur].hhh);
			color = get_pixel(&img[textur], x_impact, y_impact);
		}
		set_pixel(&img[4], x, y, color);
		y++;
	}
}
