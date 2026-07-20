/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rendering.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmagrin <mmagrin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 16:31:06 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/23 20:07:26 by mmagrin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

void	ft_put_pixel_to_image(t_cub *cub, int x, int y, int color)
{
	char	*pixel;

	if (x < 0 || x >= cub->mlx_s.win_width
		|| y < 0 || y >= cub->mlx_s.win_height)
		return ;
	pixel = cub->mlx_s.img_data + (y * cub->mlx_s.line_len
			+ (x * cub->mlx_s.bpp / 8));
	*(unsigned int *)pixel = color;
}

t_img	pick_texture(t_cub *cub)
{
	if (cub->ray.side)
	{
		if (cub->ray.ray_dir_y > 0)
			return (cub->texture.so);
		return (cub->texture.no);
	}
	else
	{
		if (cub->ray.ray_dir_x > 0)
			return (cub->texture.we);
		return (cub->texture.ea);
	}
}

void	prepare_texture(t_cub *cub, t_tex *texture)
{
	if (cub->ray.side == 1)
		texture->wall_x = cub->player.pos_x
			+ cub->ray.wall_dist * cub->ray.ray_dir_x;
	if (cub->ray.side == 0)
		texture->wall_x = cub->player.pos_y
			+ cub->ray.wall_dist * cub->ray.ray_dir_y;
	texture->wall_x -= floor(texture->wall_x);
	texture->tex_x = (int)(texture->wall_x * texture->img.width);
	if (cub->ray.side == 0 && cub->ray.ray_dir_x > 0)
		texture->tex_x = texture->img.width - texture->tex_x - 1;
	else if (cub->ray.side == 1 && cub->ray.ray_dir_y < 0)
		texture->tex_x = texture->img.width - texture->tex_x - 1;
	texture->step = (double)texture->img.height / cub->ray.line_height;
	texture->tex_pos = (cub->ray.draw_start - cub->mlx_s.win_height / 2
			+ cub->ray.line_height / 2) * texture->step;
}

int	get_texture_color(t_tex texture)
{
	char	*pixel;
	int		y_pos;
	int		x_pos;
	int		color;

	y_pos = texture.tex_y * texture.img.line_len;
	x_pos = texture.tex_x * (texture.img.bpp / 8);
	pixel = texture.img.addr + y_pos + x_pos;
	color = *(unsigned int *)pixel;
	return (color);
}

void	put_texture_to_column(t_cub *cub, int pos, int y)
{
	t_tex	texture;
	int		color;

	texture.img = pick_texture(cub);
	prepare_texture(cub, &texture);
	while (y <= cub->ray.draw_end)
	{
		texture.tex_y = (int)texture.tex_pos;
		color = get_texture_color(texture);
		ft_put_pixel_to_image(cub, pos, y, color);
		texture.tex_pos += texture.step;
		y++;
	}
}
