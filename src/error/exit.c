/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:24:42 by ealles            #+#    #+#             */
/*   Updated: 2026/03/30 14:53:26 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

void	freemap(t_cub *cub)
{
	int	i;

	i = 0;
	if (cub->map == NULL)
		return ;
	while (cub->map[i])
		free(cub->map[i++]);
	free(cub->map);
}

void	freetextures(t_cub *cub)
{
	if (!cub->mlx_s.mlx)
		return ;
	if (cub->texture.ea.img)
		mlx_destroy_image(cub->mlx_s.mlx, cub->texture.ea.img);
	if (cub->texture.no.img)
		mlx_destroy_image(cub->mlx_s.mlx, cub->texture.no.img);
	if (cub->texture.so.img)
		mlx_destroy_image(cub->mlx_s.mlx, cub->texture.so.img);
	if (cub->texture.we.img)
		mlx_destroy_image(cub->mlx_s.mlx, cub->texture.we.img);
}

void	freemlx(t_cub *cub)
{
	if (cub->mlx_s.img && cub->mlx_s.mlx)
		mlx_destroy_image(cub->mlx_s.mlx, cub->mlx_s.img);
	if (cub->mlx_s.wnd && cub->mlx_s.mlx)
		mlx_destroy_window(cub->mlx_s.mlx, cub->mlx_s.wnd);
	if (cub->mlx_s.mlx)
		mlx_destroy_display(cub->mlx_s.mlx);
	if (cub->mlx_s.mlx)
		free(cub->mlx_s.mlx);
}

void	freeall(t_cub *cub)
{
	if (!cub)
		return ;
	freemap(cub);
	freetextures(cub);
	freemlx(cub);
	if (cub->curfd >= 0)
	{
		get_next_line(-1);
		close(cub->curfd);
	}
}

void	freeandexit(t_cub *cub, char *err, int excode)
{
	freeall(cub);
	if (excode == 1)
		printf("%s\n", err);
	exit(excode);
}
