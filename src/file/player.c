/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmagrin <mmagrin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 16:53:50 by ealles            #+#    #+#             */
/*   Updated: 2026/03/20 14:41:54 by mmagrin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

static void	find_dir(t_cub *cub, char dir)
{
	if (dir == 'N')
	{
		cub->player.dir_x = 0.0;
		cub->player.dir_y = -1.0;
	}
	if (dir == 'S')
	{
		cub->player.dir_x = 0.0;
		cub->player.dir_y = 1.0;
	}
	if (dir == 'E')
	{
		cub->player.dir_x = 1.0;
		cub->player.dir_y = 0.0;
	}
	if (dir == 'W')
	{
		cub->player.dir_x = -1.0;
		cub->player.dir_y = 0.0;
	}
}

void	find_plane(t_cub *cub)
{
	cub->player.plane_x = -cub->player.dir_y * 0.66;
	cub->player.plane_y = cub->player.dir_x * 0.66;
}

void	find_player(t_cub *cub)
{
	int	i;
	int	j;

	i = 0;
	while (cub->map[i])
	{
		j = 0;
		while (cub->map[i][j])
		{
			if (cub->map[i][j] == 'N' || cub->map[i][j] == 'S' ||
					cub->map[i][j] == 'W' || cub->map[i][j] == 'E')
			{
				cub->player.pos_x = j + 0.5;
				cub->player.pos_y = i + 0.5;
				find_dir(cub, cub->map[i][j]);
				find_plane(cub);
				return ;
			}
			j++;
		}
		i++;
	}
}
