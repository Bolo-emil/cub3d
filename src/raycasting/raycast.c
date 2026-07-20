/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycast.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmagrin <mmagrin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 16:01:11 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/23 20:04:09 by mmagrin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

void	ray_init(t_cub *cub, int x)
{
	cub->ray.camera_x = 2.0 * x / cub->mlx_s.win_width - 1.0;
	cub->ray.ray_dir_x = cub->player.dir_x + cub->player.plane_x
		* cub->ray.camera_x;
	cub->ray.ray_dir_y = cub->player.dir_y + cub->player.plane_y
		* cub->ray.camera_x;
	cub->ray.x_map = (int)cub->player.pos_x;
	cub->ray.y_map = (int)cub->player.pos_y;
}

void	ray_projection(t_cub *cub)
{
	if (cub->ray.side == 0)
		cub->ray.wall_dist = (cub->ray.x_map - cub->player.pos_x
				+ (1 - cub->ray.step_x) / 2.0) / cub->ray.ray_dir_x;
	else
		cub->ray.wall_dist = (cub->ray.y_map - cub->player.pos_y
				+ (1 - cub->ray.step_y) / 2.0) / cub->ray.ray_dir_y;
	cub->ray.line_height = (int)(cub->mlx_s.win_height / cub->ray.wall_dist);
	cub->ray.draw_start = -cub->ray.line_height / 2
		+ cub->mlx_s.win_height / 2;
	if (cub->ray.draw_start < 0)
		cub->ray.draw_start = 0;
	cub->ray.draw_end = cub->ray.line_height / 2
		+ cub->mlx_s.win_height / 2;
	if (cub->ray.draw_end >= cub->mlx_s.win_height)
		cub->ray.draw_end = cub->mlx_s.win_height - 1;
}

int	rgb_int(int rgb[3])
{
	return ((rgb[0] << 16) | (rgb[1] << 8) | rgb[2]);
}

void	draw_column(t_cub *cub, int pos)
{
	int		pixel;

	pixel = 0;
	while (pixel < cub->mlx_s.win_height)
	{
		if (pixel < cub->ray.draw_start)
			ft_put_pixel_to_image(cub, pos, pixel, rgb_int(cub->texture.c));
		else if (pixel <= cub->ray.draw_end)
		{
			put_texture_to_column(cub, pos, cub->ray.draw_start);
			pixel = cub->ray.draw_end;
		}
		else
			ft_put_pixel_to_image(cub, pos, pixel, rgb_int(cub->texture.f));
		pixel++;
	}
}

void	raycasting(t_cub *cub)
{
	int	x;

	x = 0;
	while (x < cub->mlx_s.win_width)
	{
		ray_init(cub, x);
		dda(cub);
		ray_projection(cub);
		draw_column(cub, x);
		x++;
	}
}
