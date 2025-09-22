/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   util.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 11:38:58 by tvoisin           #+#    #+#             */
/*   Updated: 2025/07/30 10:35:49 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

int	size_map(char **env)
{
	int	i;

	if (env[0] == NULL)
		return (0);
	i = 0;
	while (env[i])
		i++;
	return (i);
}

int	max_x(char **env)
{
	int	i;
	int	y;

	y = ft_strlen(env[0]);
	i = 0;
	while (env[i])
	{
		if (env[i + 1] && y < (int)ft_strlen(env[i + 1]))
			y = ft_strlen(env[i + 1]);
		i++;
	}
	return (y);
}

void	free_map(char **map)
{
	int	i;

	if (!map)
		return ;
	i = 0;
	while (map[i])
	{
		if (map[i])
			free(map[i]);
		map[i] = NULL;
		i++;
	}
	free(map);
}

int	free_data(t_data *data, int fd, int opt)
{
	int	i;

	i = 0;
	if (fd > 0)
		close (fd);
	while (i <= 4 && opt)
	{
		if (data->textur[i].addr)
			mlx_destroy_image(data->player.mlx, data->textur[i].img);
		data->textur[i].addr = NULL;
		i++;
	}
	free_map(data->map);
	mlx_destroy_display(data->player.mlx);
	free(data->player.mlx);
	if (!data)
		return (0);
	return (1);
}

int	open_file(char *file, int *ac)
{
	int	fd;
	int	size;

	size = ft_strlen(file);
	if (!file || size < 5 || ft_strncmp(".cub", &file[size - 4], 4))
		*ac = 0;
	if (*ac != 2)
	{
		ft_putstr_fd("bad argument try ./cub3d map.cub\n", 2);
		return (1);
	}
	fd = open(file, O_RDONLY);
	if (fd == -1)
	{
		ft_putstr3(file, ": no open\n", NULL, 2);
		return (1);
	}
	*ac = find_len(fd);
	if (*ac < 9)
	{
		ft_putstr3(file, ": not valid\n", NULL, 2);
		return (1);
	}
	return (0);
}
