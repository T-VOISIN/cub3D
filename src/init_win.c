/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_win.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroched <niroched@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 17:28:02 by tvoisin           #+#    #+#             */
/*   Updated: 2025/06/25 11:24:42 by niroched         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"
#include <sys/time.h>

int	handle_input(t_data *game)
{
	if (game->player.moov_down)
		remoov_player(&game->player, game->map);
	if (game->player.moov_up)
		moov_player(&game->player, game->map);
	if (game->player.moov_l)
		turn_right(&game->player);
	if (game->player.moov_r)
		turn_left(&game->player);
	if (game->player.crab_l)
		crab_l(&game->player, game->map);
	if (game->player.crab_r)
		crab_r(&game->player, game->map);
	rayray(game, game->player.mlx, game->textur[4].img);
	usleep(16000);
	return (0);
}

int	close_window(void *mlx)
{
	mlx_loop_end(mlx);
	return (0);
}

int	key_press(int keysym, t_player *player)
{
	if (keysym == XK_Escape)
		mlx_loop_end(player->mlx);
	else if (keysym == XK_a)
		player->crab_r = True;
	else if (keysym == XK_m)
	{
		if (player->map)
			player->map = False;
		else
			player->map = True;
	}
	else if (keysym == XK_d)
		player->crab_l = True;
	else if (keysym == XK_w)
		player->moov_up = True;
	else if (keysym == XK_s)
		player->moov_down = True;
	else if (keysym == XK_Left)
		player->moov_l = True;
	else if (keysym == XK_Right)
		player->moov_r = True;
	return (0);
}

int	key_release(int keysym, t_player *player)
{
	if (keysym == XK_a)
		player->crab_r = False;
	else if (keysym == XK_d)
		player->crab_l = False;
	else if (keysym == XK_w)
		player->moov_up = False;
	else if (keysym == XK_s)
		player->moov_down = False;
	else if (keysym == XK_Left)
		player->moov_l = False;
	else if (keysym == XK_Right)
		player->moov_r = False;
	return (0);
}

int	init_mlx(t_data *data, void *mlx)
{
	data->win = mlx_new_window(mlx, WIN_W, WIN_H, "cub3d");
	if (!data->win)
	{
		write(2, "Echec : mlx_new_window\n", 23);
		return (1);
	}
	if (init_image(&data->textur[4], mlx, WIN_W, WIN_H) == 1)
		return (1);
	rayray(data, mlx, data->textur[4].img);
	mlx_hook(data->win, 2, 1L << 0, key_press, &data->player);
	mlx_hook(data->win, 3, 1L << 1, key_release, &data->player);
	mlx_loop_hook(mlx, handle_input, data);
	mlx_hook(data->win, 17, 0, close_window, mlx);
	mlx_loop(mlx);
	mlx_destroy_window(mlx, data->win);
	return (0);
}
