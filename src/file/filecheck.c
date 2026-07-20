/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   filecheck.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:48:43 by ealles            #+#    #+#             */
/*   Updated: 2026/03/15 15:20:07 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

int	filecheck(t_cub *cub, char *file)
{
	int	fd;
	int	i;

	i = ft_strlen(file);
	if (file[i -1] != 'b' && file[i -2] != 'u' && 
		file[i -3] != 'c' && file[i -4] != '.')
		return (argccheck(1));
	fd = open(file, O_RDONLY);
	if (fd < 0)
	{
		printf("file Error");
		return (1);
	}
	cub->file = file;
	close(fd);
	return (0);
}

int	argccheck(int argc)
{
	if (argc == 2)
		return (0);
	printf("./cub3D <map.cub>\n");
	return (1);
}
