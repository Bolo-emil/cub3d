/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmagrin <mmagrin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 16:45:40 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/23 20:00:30 by mmagrin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

void	init_mlx(t_cub *cub)
{
	cub->mlx_s.win_width = 0;
	cub->mlx_s.win_height = 0;
	cub->mlx_s.bpp = 0;
	cub->mlx_s.line_len = 0;
	cub->mlx_s.endian = 0;
	cub->mlx_s.img_data = NULL;
	cub->mlx_s.img = NULL;
	cub->mlx_s.mlx = NULL;
	cub->mlx_s.wnd = NULL;
}

void	init_player(t_cub *cub)
{
	cub->player.pos_x = 0.0;
	cub->player.pos_y = 0.0;
	cub->player.dir_x = 0.0;
	cub->player.dir_y = 0.0;
	cub->player.plane_x = 0.0;
	cub->player.plane_y = 0.0;
	cub->player.move_speed = 0.05;
	cub->player.rotation_speed = 0.03;
}

void	init_ray(t_cub *cub)
{
	cub->ray.camera_x = 0.0;
	cub->ray.ray_dir_x = 0.0;
	cub->ray.ray_dir_y = 0.0;
	cub->ray.side_dist_x = 0.0;
	cub->ray.side_dist_y = 0.0;
	cub->ray.delta_dist_x = 0.0;
	cub->ray.delta_dist_y = 0.0;
	cub->ray.wall_dist = 0.0;
	cub->ray.x_map = 0;
	cub->ray.y_map = 0;
	cub->ray.step_x = 0;
	cub->ray.step_y = 0;
	cub->ray.side = 0;
	cub->ray.line_height = 0;
	cub->ray.draw_start = 0;
	cub->ray.draw_end = 0;
}

void	init_key(t_cub *cub)
{
	cub->key.w = 0;
	cub->key.a = 0;
	cub->key.s = 0;
	cub->key.d = 0;
	cub->key.left = 0;
	cub->key.right = 0;
}

void	init_cub(t_cub *cub)
{
	init_mlx(cub);
	init_texture(cub);
	init_player(cub);
	init_ray(cub);
	init_key(cub);
	cub->map = NULL;
	cub->map_x = 0;
	cub->map_y = 0;
	cub->file = NULL;
}
