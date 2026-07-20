/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmagrin <mmagrin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 15:51:41 by mmagrin           #+#    #+#             */
/*   Updated: 2026/03/23 20:08:24 by mmagrin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../cub3d.h"

int	main(int argc, char **argv)
{
	t_cub	cub;

	init_cub(&cub);
	if (argccheck(argc))
		return (1);
	if (filecheck(&cub, argv[1]))
		return (1);
	fillstruct(&cub);
	cub.mlx_s.img_data = mlx_get_data_addr(cub.mlx_s.img,
			&cub.mlx_s.bpp, &cub.mlx_s.line_len, &cub.mlx_s.endian);
	raycasting(&cub);
	mlx_put_image_to_window(cub.mlx_s.mlx, cub.mlx_s.wnd, cub.mlx_s.img, 0, 0);
	mlx_hook(cub.mlx_s.wnd, 2, 1L << 0, ft_key_press, &cub);
	mlx_hook(cub.mlx_s.wnd, 3, 1L << 1, ft_key_relase, &cub);
	mlx_hook(cub.mlx_s.wnd, 17, 0, ft_destroy_notify_pressed, &cub);
	mlx_loop_hook(cub.mlx_s.mlx, ft_move, &cub);
	mlx_loop(cub.mlx_s.mlx);
	freeandexit(&cub, NULL, 0);
	return (0);
}
