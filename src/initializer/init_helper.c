/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_helper.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmagrin <mmagrin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 19:58:37 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/23 20:00:14 by mmagrin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

void	init_img(t_img *img)
{
	img->img = NULL;
	img->addr = NULL;
	img->bpp = 0;
	img->line_len = 0;
	img->endian = 0;
	img->width = 0;
	img->height = 0;
}

void	init_texture(t_cub *cub)
{
	cub->texture.c[0] = -1;
	cub->texture.c[1] = -1;
	cub->texture.c[2] = -1;
	cub->texture.f[0] = -1;
	cub->texture.f[1] = -1;
	cub->texture.f[2] = -1;
	init_img(&cub->texture.no);
	init_img(&cub->texture.so);
	init_img(&cub->texture.we);
	init_img(&cub->texture.ea);
}
