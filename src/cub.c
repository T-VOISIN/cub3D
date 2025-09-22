/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 14:11:49 by tvoisin           #+#    #+#             */
/*   Updated: 2025/07/30 14:18:20 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

int	find_len(int fd)
{
	int		cpt;
	char	*str;

	cpt = 0;
	str = get_next_line(fd);
	while (str)
	{
		cpt++;
		free(str);
		str = get_next_line(fd);
	}
	free(str);
	close (fd);
	return (cpt);
}

int	alloc_map(t_data *data, int size)
{
	int	i;

	data->map = malloc (sizeof(char *) * size);
	if (!data->map)
	{
		write(2, "Error malloc\n", 13);
		return (1);
	}
	i = 0;
	while (i < size)
	{
		if (i <= 4)
		{
			data->textur[i].img = NULL;
			data->textur[i].addr = NULL;
			data->textur[i].bpp = 0;
		}
		data->map[i++] = NULL;
	}
	data->ind_color = 0;
	data->ind_map = 0;
	i = 0;
	while (i++ < 4)
		data->textur[i].bpp = 0;
	return (0);
}

int	check_text(t_data *data)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (data->textur[i].bpp != 32)
		{
			write(2, "Error miss textur\n", 18);
			return (1);
		}
		i++;
	}
	if (data->ind_color != 3)
	{
		write(2, "Error color\n", 12);
		return (1);
	}
	return (0);
}

int	init_tmp(int fd, int size, t_data *data)
{
	int		i;
	char	*str;

	if (fd == -1)
		return (1);
	if (alloc_map(data, size))
		return (free_data(data, fd, 0));
	i = 0;
	while (1)
	{
		str = get_next_line(fd);
		if (!str)
			break ;
		if (init_textur(data, str, &i, data->player.mlx) != 0)
			return (free_data(data, fd, 1));
	}
	if (check_text(data))
		return (free_data(data, fd, 1));
	close(fd);
	data->map[i] = NULL;
	return (0);
}

int	main(int ac, char **av)
{
	t_data	data;
	int		fd;

	if (open_file(av[1], &ac))
		return (1);
	data.player.mlx = mlx_init();
	if (!data.player.mlx)
	{
		write (2, "no mlx\n", 7);
		return (1);
	}
	fd = open(av[1], O_RDONLY);
	if (init_tmp(fd, ac, &data))
		return (1);
	data.ymax = size_map(data.map);
	data.xmax = max_x(data.map);
	data.map = remap_tab(data.map, data.ymax);
	if (!data.map)
		return (free_data(&data, 0, 1));
	ac = check_map(&data);
	if (!ac)
		ac = init_mlx(&data, data.player.mlx);
	free_data(&data, 0, 1);
	return (ac);
}
