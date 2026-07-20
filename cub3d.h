/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub3d.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 20:09:14 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/30 15:53:27 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUB3D_H
# define CUB3D_H

# ifndef WIN_WIDTH
#  define WIN_WIDTH 1200
# endif

# ifndef WIN_HEIGHT
#  define WIN_HEIGHT 600
# endif

# include "src/libft/libft.h"
# include "src/minilibx-linux/mlx.h"
# include <math.h>

typedef struct structur_mlx
{
	int		win_width;
	int		win_height;
	int		bpp;
	int		line_len;
	int		endian;
	void	*img_data;
	void	*img;
	void	*mlx;
	void	*wnd;
}	t_mlx;

typedef struct struct_img
{
	void	*img;
	char	*addr;
	int		bpp;
	int		line_len;
	int		endian;
	int		width;
	int		height;
}	t_img;

typedef struct struct_tex
{
	double	wall_x;

	double	step;

	double	tex_pos;
	int		tex_x;
	int		tex_y;

	t_img	img;
}	t_tex;

typedef struct structur_texture
{
	int		c[3];
	int		f[3];

	t_img	no;
	t_img	so;
	t_img	we;
	t_img	ea;
}	t_texture;

typedef struct structur_player
{
	double	pos_x;
	double	pos_y;

	double	dir_x;
	double	dir_y;

	double	plane_x;
	double	plane_y;

	double	move_speed;
	double	rotation_speed;
}	t_player;

typedef struct structur_ray
{
	double	camera_x;

	double	ray_dir_x;
	double	ray_dir_y;

	double	side_dist_x;
	double	side_dist_y;

	double	delta_dist_x;
	double	delta_dist_y;

	double	wall_dist;

	int		x_map;
	int		y_map;

	int		step_x;
	int		step_y;

	int		side;

	int		line_height;
	int		draw_start;
	int		draw_end;
}	t_ray;

typedef struct struct_key
{
	int	w;
	int	a;
	int	s;
	int	d;
	int	left;
	int	right;
}	t_key;

typedef struct struct_cub
{
	t_mlx		mlx_s;
	t_texture	texture;
	t_player	player;
	t_ray		ray;
	t_key		key;

	char		**map;
	int			map_x;
	int			map_y;
	char		*file;
	int			mf;
	int			curfd;
}	t_cub;

int		ft_key_press(int key, t_cub *cub);
int		ft_key_relase(int key, t_cub *cub);
int		ft_destroy_notify_pressed(t_cub *cub);

int		ft_move(void *pram);

int		create_wnd(t_cub *cub);

void	ft_put_pixel_to_image(t_cub *cub, int x, int y, int color);
void	put_texture_to_column(t_cub *cub, int pos, int y);
void	draw_column(t_cub *cub, int pos);

void	dda(t_cub *cub);
void	ray_init(t_cub *cub, int x);
void	ray_projection(t_cub *cub);
void	raycasting(t_cub *cub);

int		rgb_int(int rgb[3]);

void	init_img(t_img *img);
void	init_texture(t_cub *cub);
void	init_cub(t_cub *cub);

int		validate_rgb_end(char *line);
void	skipempty(t_cub *cub, int fd, int i);
int		getmaploop(t_cub *cub, int fd, int i);
void	checkrest(t_cub *cub, int fd);
void	skipfd(int fd, int n);
int		is_empty_line(char *line);
void	checkmap(t_cub *cub);
void	setaddress(t_cub *cub, char *dir);
void	find_player(t_cub *cub);
void	getxy(t_cub *cub);
int		checkcolor(t_cub *cub, char cf);
int		checktextures(t_cub *cub, char *dir);
int		getlines(t_cub *cub, int *lines);
int		getmap(t_cub *cub);
int		fillstruct(t_cub *cub);
int		setcolor(t_cub *cub, int *abc, char cf);
int		settextures(t_cub *cub, char *path, char *dir);
int		*getrgb(t_cub *cub, char *line);
char	*getpath(t_cub *cub, char *line);
int		whichline(t_cub *cub, char *line);
int		getcline(t_cub *cub);
int		filecheck(t_cub *cub, char *file);
int		argccheck(int argc);
void	freeandexit(t_cub *cub, char *err, int excode);
int		has_trailing_content(char *line, int i);

#endif
