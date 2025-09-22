/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   textur_init.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 09:02:42 by niroched          #+#    #+#             */
/*   Updated: 2025/07/30 14:32:20 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

static int	start_init_img(char *path, t_ig *img, int *i, int ind)
{
	int	end;

	if (img->bpp == 32 || ind)
	{
		if (ind)
			ft_putstr_fd("there is something atfer the map\n", 2);
		else
			ft_putstr_fd("double texture\n", 2);
		free (path);
		return (1);
	}
	while (path && path[*i] && path[*i] == ' ')
		(*i)++;
	if (!path[*i])
	{
		free(path);
		return (1);
	}
	end = *i;
	while (path[end] && path[end] != '\n')
		end++;
	path[end] = '\0';
	img->img = NULL;
	img->addr = NULL;
	return (0);
}

static int	init_img(void *mlx, char *path, t_ig *img, int ind)
{
	int	i;

	i = 2;
	if (start_init_img(path, img, &i, ind))
		return (1);
	img->img = mlx_xpm_file_to_image(mlx, &path[i], &img->www, &img->hhh);
	if (!img->img)
	{
		ft_putstr3(&path[i], ": impossible to load\n", NULL, 2);
		free(path);
		return (1);
	}
	img->addr = mlx_get_data_addr(img->img, &img->bpp, &img->line_len,
			&img->endian);
	if (img->addr && img->bpp == 32 && img->endian == 0)
	{
		free(path);
		return (0);
	}
	ft_putstr3(&path[3], ": incompatible format\n", NULL, 2);
	mlx_destroy_image(mlx, img->img);
	img->addr = NULL;
	free(path);
	return (1);
}

int	atoi256(char *s, int *nb, int *i, int head)
{
	if (!s[*i])
		return (1);
	while (s[*i] && s[*i] == ' ')
		(*i)++;
	if (s[*i] && (s[*i] < '0' || s[*i] > '9'))
		return (1);
	*nb = 0;
	while (s[*i] && s[*i] >= '0' && s[*i] <= '9')
	{
		*nb = *nb * 10 + (s[*i] - '0');
		if (*nb > 255)
			return (1);
		(*i)++;
	}
	while (s[*i] && s[*i] == ' ')
		(*i)++;
	if (head == 1 && s[*i])
	{
		return (1);
	}
	if (s[*i] && s[*i] != ',')
		return (1);
	if (s[*i] && s[*i] == ',')
		(*i)++;
	return (0);
}

int	def_color(char *s, int *color, int *ind)
{
	int	i;
	int	head;
	int	temp;

	*color = 0;
	head = 3;
	if (s[ft_strlen(s) - 1] == '\n')
		s[ft_strlen(s) - 1] = '\0';
	i = 1;
	while (s[i] && head != 0)
	{
		if (atoi256(s, &temp, &i, head))
			break ;
		*color = *color * 256 + temp;
		head--;
	}
	if (head != 0)
		ft_putstr3("cub3D: ", s, ": bad color\n", 2);
	if (s[0] == 'F')
		*ind += 1;
	if (s[0] == 'C')
		*ind += 2;
	free(s);
	return (head);
}

int	init_textur(t_data *data, char *str, int *i, void *mlx)
{
	str = tabl_strtrim(str);
	if (!str)
		return (1);
	if (ft_strncmp(str, "NO", 2) == 0)
		return (init_img(mlx, str, &data->textur[0], data->ind_map));
	if (ft_strncmp(str, "SO", 2) == 0)
		return (init_img(mlx, str, &data->textur[1], data->ind_map));
	if (ft_strncmp(str, "WE", 2) == 0)
		return (init_img(mlx, str, &data->textur[2], data->ind_map));
	if (ft_strncmp(str, "EA", 2) == 0)
		return (init_img(mlx, str, &data->textur[3], data->ind_map));
	if (*str && *str == 'F' && !data->ind_map)
		return (def_color(str, data->f_c_color, &data->ind_color));
	if (*str && *str == 'C' && !data->ind_map)
		return (def_color(str, data->f_c_color + 1, &data->ind_color));
	else if (*str != '\n')
	{
		data->ind_map = 1;
		data->map[*i] = str;
		(*i)++;
		return (0);
	}
	free(str);
	return (0);
}
