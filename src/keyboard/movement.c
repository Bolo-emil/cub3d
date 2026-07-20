/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movement.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 18:46:39 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/27 16:16:49 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

void	update_up_down(t_cub *cub)
{
	double	new_pos_x;
	double	new_pos_y;

	new_pos_x = 0;
	new_pos_y = 0;
	if (cub->key.w && cub->key.s)
		return ;
	if (cub->key.w)
	{
		new_pos_x = cub->player.pos_x + cub->player.dir_x
			* cub->player.move_speed;
		new_pos_y = cub->player.pos_y + cub->player.dir_y
			* cub->player.move_speed;
	}
	else
	{
		new_pos_x = cub->player.pos_x - cub->player.dir_x
			* cub->player.move_speed;
		new_pos_y = cub->player.pos_y - cub->player.dir_y
			* cub->player.move_speed;
	}
	if (cub->map[(int)new_pos_y][(int)new_pos_x] == '1')
		return ;
	cub->player.pos_x = new_pos_x;
	cub->player.pos_y = new_pos_y;
}

void	update_sidemove(t_cub *cub)
{
	double	new_pos_x;
	double	new_pos_y;

	new_pos_x = 0;
	new_pos_y = 0;
	if (cub->key.a && cub->key.d)
		return ;
	if (cub->key.a)
	{
		new_pos_x = cub->player.pos_x + cub->player.dir_y
			* (cub->player.move_speed / 2);
		new_pos_y = cub->player.pos_y - cub->player.dir_x
			* (cub->player.move_speed / 2);
	}
	else
	{
		new_pos_x = cub->player.pos_x - cub->player.dir_y
			* (cub->player.move_speed / 2);
		new_pos_y = cub->player.pos_y + cub->player.dir_x
			* (cub->player.move_speed / 2);
	}
	if (cub->map[(int)new_pos_y][(int)new_pos_x] == '1')
		return ;
	cub->player.pos_x = new_pos_x;
	cub->player.pos_y = new_pos_y;
}

void	update_rotation(t_cub *cub)
{
	double	angle;
	double	old_dir_x;
	double	old_plane_x;

	if (cub->key.left && cub->key.right)
		return ;
	if (cub->key.left)
		angle = -cub->player.rotation_speed;
	else
		angle = cub->player.rotation_speed;
	old_dir_x = cub->player.dir_x;
	old_plane_x = cub->player.plane_x;
	cub->player.dir_x = cub->player.dir_x * cos(angle)
		- cub->player.dir_y * sin(angle);
	cub->player.dir_y = old_dir_x * sin(angle)
		+ cub->player.dir_y * cos(angle);
	cub->player.plane_x = cub->player.plane_x * cos(angle)
		- cub->player.plane_y * sin(angle);
	cub->player.plane_y = old_plane_x * sin(angle)
		+ cub->player.plane_y * cos(angle);
}

int	ft_move(void *pram)
{
	t_cub	*cub;

	cub = (t_cub *)pram;
	if (cub->key.w || cub->key.s)
		update_up_down(cub);
	if (cub->key.a || cub->key.d)
		update_sidemove(cub);
	if (cub->key.left || cub ->key.right)
		update_rotation(cub);
	raycasting(cub);
	mlx_put_image_to_window(cub->mlx_s.mlx,
		cub->mlx_s.wnd, cub->mlx_s.img, 0, 0);
	return (0);
}
