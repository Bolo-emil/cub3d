/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dda.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmagrin <mmagrin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 15:39:32 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/23 20:04:28 by mmagrin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

void	dda_setup_helper(t_cub *cub)
{
	if (cub->ray.ray_dir_x < 0)
		cub->ray.side_dist_x = (cub->player.pos_x - cub->ray.x_map)
			* cub->ray.delta_dist_x;
	else
		cub->ray.side_dist_x = (cub->ray.x_map + 1.0 - cub->player.pos_x)
			* cub->ray.delta_dist_x;
	if (cub->ray.ray_dir_y < 0)
		cub->ray.side_dist_y = (cub->player.pos_y - cub->ray.y_map)
			* cub->ray.delta_dist_y;
	else
		cub->ray.side_dist_y = (cub->ray.y_map + 1.0 - cub->player.pos_y)
			* cub->ray.delta_dist_y;
}

void	dda_setup(t_cub *cub)
{
	if (cub->ray.ray_dir_x == 0)
		cub->ray.delta_dist_x = 1e30;
	else
		cub->ray.delta_dist_x = fabs(1 / cub->ray.ray_dir_x);
	if (cub->ray.ray_dir_y == 0)
		cub->ray.delta_dist_y = 1e30;
	else
		cub->ray.delta_dist_y = fabs(1 / cub->ray.ray_dir_y);
	if (cub->ray.ray_dir_x < 0)
		cub->ray.step_x = -1;
	else
		cub->ray.step_x = 1;
	if (cub->ray.ray_dir_y < 0)
		cub->ray.step_y = -1;
	else
		cub->ray.step_y = 1;
	dda_setup_helper(cub);
}

void	dda(t_cub *cub)
{
	int	hit;

	hit = 0;
	dda_setup(cub);
	while (hit == 0)
	{
		if (cub->ray.side_dist_x < cub->ray.side_dist_y)
		{
			cub->ray.side_dist_x += cub->ray.delta_dist_x;
			cub->ray.x_map += cub->ray.step_x;
			cub->ray.side = 0;
		}
		else
		{
			cub->ray.side_dist_y += cub->ray.delta_dist_y;
			cub->ray.y_map += cub->ray.step_y;
			cub->ray.side = 1;
		}
		if (cub->map[cub->ray.y_map][cub->ray.x_map] == '1')
			hit = 1;
	}
}
