/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkmap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 15:09:54 by ealles            #+#    #+#             */
/*   Updated: 2026/03/30 15:08:20 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

static int	checknonb(t_cub *cub, char c)
{
	if (c == 'N' || c == 'S' || c == 'W' || c == 'E')
		return (1);
	freeandexit(cub, "Error wrong char in map", 1);
	return (0);
}

static void	nullcheck(t_cub *cub, int i, int j)
{
	if (cub->map[i][j] == ' ' || cub->map[i][j] == '\0' ||
		cub->map[i][j] == '\t')
		return ;
	if (i == 0 || !cub->map[i - 1] || cub->map[i - 1][j] == ' ' || 
		cub->map[i - 1][j] == '\0' || cub->map[i - 1][j] == '\t')
		freeandexit(cub, "Map is not closed", 1);
	if (!cub->map[i + 1] || cub->map[i + 1][j] == ' ' || 
		cub->map[i + 1][j] == '\0' || cub->map[i + 1][j] == '\t')
		freeandexit(cub, "Map is not closed", 1);
	if (j == 0 || cub->map[i][j - 1] == ' ' || cub->map[i][j - 1] == '\0'
		|| cub->map[i][j - 1] == '\t')
		freeandexit(cub, "Map is not closed", 1);
	if (cub->map[i][j + 1] == ' ' || cub->map[i][j + 1] == '\0'
		|| cub->map[i][j + 1] == '\t')
		freeandexit(cub, "Map is not closed", 1);
}

void	checkmap(t_cub *cub)
{
	int	i;
	int	j;
	int	nonb;

	i = -1;
	j = 0;
	nonb = 0;
	while (cub->map[++i] != NULL)
	{
		j = 0;
		while (cub->map[i][j])
		{
			if (cub->map[i][j] == '0')
				nullcheck(cub, i, j);
			else if (cub->map[i][j] != '1' && cub->map[i][j] != ' '
				&& cub->map[i][j] != '\t')
			{
				nullcheck(cub, i, j);
				nonb += checknonb(cub, cub->map[i][j]);
			}
			j++;
		}
	}
	if (nonb != 1)
		freeandexit(cub, "Error invalid map", 1);
}
