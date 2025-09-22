/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub3d.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/20 15:15:22 by tvoisin           #+#    #+#             */
/*   Updated: 2025/07/30 10:35:30 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUB3D_H
# define CUB3D_H
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <math.h>
# include "../minilibx-linux/mlx_int.h"
# include "../minilibx-linux/mlx.h"
# include "../libft1/libft.h"
# include <X11/X.h>
# include <X11/keysym.h>

# define WIN_H 890
# define WIN_W 1024
# define MOV_S 0.2
# define TRUE 1
# define FALSE 0
# define S_T 15

enum
{
	X,
	Y,
};

typedef struct img_s
{
	void	*img;
	char	*addr;
	int		www;
	int		hhh;
	int		bpp;
	int		line_len;
	int		endian;
}			t_ig;

typedef struct player_s
{
	double	xp;
	double	yp;
	double	dir_x;
	double	dir_y;
	double	plane_x;
	double	plane_y;
	int		cos;
	int		sin;
	void	*mlx;
	long	time;
	Bool	moov_up;	
	Bool	moov_down;
	Bool	moov_r;
	Bool	moov_l;
	Bool	crab_r;
	Bool	crab_l;
	Bool	map;
}	t_player;

typedef struct data_s
{
	int			ind_map;
	void		*win;
	int			xmax;
	int			ymax;
	char		**map;
	int			f_c_color[3];
	int			ind_color;
	t_ig		textur[5];
	t_player	player;
}				t_data;

typedef struct ray_s
{
	double	ray_dir_x;
	double	ray_dir_y;
	double	ray_x;
	double	ray_y;
	int		map_x;
	int		map_y;
	double	c_x;
	double	c_y;
	double	hyp_x;
	double	hyp_y;
	double	f_dist;
	int		step_x;
	int		step_y;
	double	start;
	double	end;
	int		side;
	double	cam;
	double	ppx;
	double	ppy;
}	t_ray;

/*  ERROR MAP */

int		check_map(t_data *data);
int		ccchar(char s);
int		e_char(int y, int x, char **map);

/*  INIT  */
int		init_mlx(t_data *data, void *mlx);
int		init_textur(t_data *data, char *str, int *i, void *mlx);
void	find_pos(t_player *player, char **map);
char	**remap_tab(char **map, int size);
char	**all_space(char **map, int size, int len);
int		init_image(t_ig *img, void *mlx, int width, int height);
char	*ft_dup_no_space(char *str, int size);

/*  DRAW  */

void	draw_rec(t_ig *img, int x_start, int y_start, t_data *data);
void	rayray(t_data *data, void *mlx, void *frame);
void	draw_line(t_ray *ray, int x, t_ig *img, int *fc_color);
void	set_pixel(t_ig *img, int x, int y, int color);
void	first_ray(t_ray *ray);

/* UTILS */

int		size_map(char **map);
int		max_x(char **env);
int		free_data(t_data *data, int fd, int opt);
int		open_file(char *file, int *ac);
int		find_len(int fd);
void	free_map(char **map);
void	find_side(t_ray *ray, char **map);
void	init_step(t_ray *ray);

/*PLAYER*/

void	turn_left(t_player *p);
void	turn_right(t_player *p);
void	moov_player(t_player *p, char **map);
void	remoov_player(t_player *p, char **map);
void	crab_l(t_player *p, char **map);
void	crab_r(t_player *p, char **map);

#endif