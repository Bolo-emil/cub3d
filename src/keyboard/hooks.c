/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmagrin <mmagrin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 15:45:10 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/23 20:06:42 by mmagrin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

int	ft_key_press(int key, t_cub *cub)
{
	if (key == 65307)
		freeandexit(cub, NULL, 0);
	if (key == 119)
		cub->key.w = 1;
	if (key == 97)
		cub->key.a = 1;
	if (key == 115)
		cub->key.s = 1;
	if (key == 100)
		cub->key.d = 1;
	if (key == 65361)
		cub->key.left = 1;
	if (key == 65363)
		cub->key.right = 1;
	return (0);
}

int	ft_key_relase(int key, t_cub *cub)
{
	if (key == 119)
		cub->key.w = 0;
	if (key == 97)
		cub->key.a = 0;
	if (key == 115)
		cub->key.s = 0;
	if (key == 100)
		cub->key.d = 0;
	if (key == 65361)
		cub->key.left = 0;
	if (key == 65363)
		cub->key.right = 0;
	return (0);
}

int	ft_destroy_notify_pressed(t_cub *cub)
{
	freeandexit(cub, NULL, 0);
	return (0);
}
