/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   settexture.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:48:19 by ealles            #+#    #+#             */
/*   Updated: 2026/03/30 15:56:44 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

int	settextures(t_cub *cub, char *path, char *dir)
{
	if (ft_strncmp(dir, "NO", 2) == 0)
		cub->texture.no.img = mlx_xpm_file_to_image
			(cub->mlx_s.mlx, path, &cub->texture.no.width,
				&cub->texture.no.height);
	else if (ft_strncmp(dir, "SO", 2) == 0)
		cub->texture.so.img = mlx_xpm_file_to_image
			(cub->mlx_s.mlx, path, &cub->texture.so.width,
				&cub->texture.so.height);
	else if (ft_strncmp(dir, "WE", 2) == 0)
		cub->texture.we.img = mlx_xpm_file_to_image
			(cub->mlx_s.mlx, path, &cub->texture.we.width,
				&cub->texture.we.height);
	else if (ft_strncmp(dir, "EA", 2) == 0)
		cub->texture.ea.img = mlx_xpm_file_to_image
			(cub->mlx_s.mlx, path, &cub->texture.ea.width,
				&cub->texture.ea.height);
	if (checktextures(cub, dir))
		return (free(path), free(dir), 1);
	setaddress(cub, dir);
	free(path);
	free(dir);
	return (0);
}

void	setaddress(t_cub *cub, char *dir)
{
	if (ft_strncmp(dir, "NO", 2) == 0)
		cub->texture.no.addr = mlx_get_data_addr(cub->texture.no.img,
				&cub->texture.no.bpp, &cub->texture.no.line_len,
				&cub->texture.no.endian);
	if (ft_strncmp(dir, "SO", 2) == 0)
		cub->texture.so.addr = mlx_get_data_addr(cub->texture.so.img,
				&cub->texture.so.bpp, &cub->texture.so.line_len,
				&cub->texture.so.endian);
	if (ft_strncmp(dir, "WE", 2) == 0)
		cub->texture.we.addr = mlx_get_data_addr(cub->texture.we.img,
				&cub->texture.we.bpp, &cub->texture.we.line_len,
				&cub->texture.we.endian);
	if (ft_strncmp(dir, "EA", 2) == 0)
		cub->texture.ea.addr = mlx_get_data_addr(cub->texture.ea.img,
				&cub->texture.ea.bpp, &cub->texture.ea.line_len,
				&cub->texture.ea.endian);
}

int	checktextures(t_cub *cub, char *dir)
{
	if (ft_strncmp(dir, "NO", 2) == 0)
		if (cub->texture.no.img == NULL)
			return (1);
	if (ft_strncmp(dir, "SO", 2) == 0)
		if (cub->texture.so.img == NULL)
			return (1);
	if (ft_strncmp(dir, "WE", 2) == 0)
		if (cub->texture.we.img == NULL)
			return (1);
	if (ft_strncmp(dir, "EA", 2) == 0)
		if (cub->texture.ea.img == NULL)
			return (1);
	return (0);
}

int	setcolor(t_cub *cub, int *abc, char cf)
{
	if (cf == 'F')
	{
		cub->texture.f[0] = abc[0];
		cub->texture.f[1] = abc[1];
		cub->texture.f[2] = abc[2];
		free(abc);
	}
	if (cf == 'C')
	{
		cub->texture.c[0] = abc[0];
		cub->texture.c[1] = abc[1];
		cub->texture.c[2] = abc[2];
		free(abc);
	}
	if (checkcolor(cub, cf))
		return (1);
	return (0);
}

int	checkcolor(t_cub *cub, char cf)
{
	int	i;

	i = 0;
	if (cf == 'F')
	{
		while (i < 3)
		{
			if (cub->texture.f[i] < 0 || cub->texture.f[i++] > 255)
				return (1);
		}
	}
	if (cf == 'C')
	{
		while (i < 3)
		{
			if (cub->texture.c[i] < 0 || cub->texture.c[i++] > 255)
				return (1);
		}
	}
	return (0);
}
