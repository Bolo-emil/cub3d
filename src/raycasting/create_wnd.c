/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_wnd.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmagrin <mmagrin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 13:58:51 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/17 16:20:54 by mmagrin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

int	create_wnd(t_cub *cub)
{
	cub->mlx_s.win_width = WIN_WIDTH;
	cub->mlx_s.win_height = WIN_HEIGHT;
	cub->mlx_s.mlx = mlx_init();
	if (cub->mlx_s.mlx == NULL)
		return (1);
	cub->mlx_s.wnd = mlx_new_window(cub->mlx_s.mlx,
			cub->mlx_s.win_width, cub->mlx_s.win_height, "cub3D");
	if (cub->mlx_s.wnd == NULL)
		return (1);
	cub->mlx_s.img = mlx_new_image(cub->mlx_s.mlx, cub->mlx_s.win_width,
			cub->mlx_s.win_height);
	if (!cub->mlx_s.img)
		return (1);
	return (0);
}
