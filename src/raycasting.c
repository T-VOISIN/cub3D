/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycasting.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroched <niroched@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 16:22:38 by tvoisin           #+#    #+#             */
/*   Updated: 2025/06/25 11:40:54 by niroched         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

void	first_ray(t_ray *ray)
{
	ray->ray_dir_x = 0;
	ray->ray_dir_y = 0;
	ray->map_x = 0;
	ray->map_y = 0;
	ray->c_x = 0;
	ray->c_y = 0;
	ray->hyp_x = 0;
	ray->hyp_y = 0;
	ray->f_dist = 0;
	ray->step_x = 0;
	ray->step_y = 0;
	ray->start = 0;
	ray->end = 0;
	ray->side = 0;
}

void	init_ray(t_ray *ray, t_player *player, int x)
{
	ray->cam = 2.0 * x / (double)WIN_W - 1.0;
	ray->ray_dir_x = player->dir_x + player->plane_x * ray->cam;
	ray->ray_dir_y = player->dir_y + player->plane_y * ray->cam;
	ray->map_x = (int)player->xp;
	ray->map_y = (int)player->yp;
	ray->ray_x = player->xp;
	ray->ray_y = player->yp;
	ray->hyp_x = fabs (1 / ray->ray_dir_x);
	ray->hyp_y = fabs (1 / ray->ray_dir_y);
	ray->ppx = player->xp;
	ray->ppy = player->yp;
}

static void	init_height_line(t_ray *ray)
{
	double	temp;

	if (ray->f_dist < 0.01)
		ray->f_dist = 0.01;
	temp = (WIN_H / ray->f_dist) / 2;
	ray->start = -temp + WIN_H / 2;
	ray->end = temp + WIN_H / 2;
}

void	rayray(t_data *data, void *mlx, void *frame)
{
	t_ray	ray;
	int		x;

	x = 0;
	while (x < WIN_W)
	{
		first_ray(&ray);
		init_ray(&ray, &data->player, x);
		init_step(&ray);
		find_side(&ray, data->map);
		init_height_line(&ray);
		draw_line(&ray, x, data->textur, data->f_c_color);
		x = x + 1;
	}
	if (data->player.map == True)
		draw_rec(&data->textur[4], WIN_W - (9 * S_T), WIN_H - (9 * S_T), data);
	mlx_put_image_to_window(mlx, data->win, frame, 0, 0);
}
