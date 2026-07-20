/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fillstruct.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 16:12:08 by ealles            #+#    #+#             */
/*   Updated: 2026/03/30 12:27:32 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

int	fillstruct(t_cub *cub)
{
	create_wnd(cub);
	cub->map = NULL;
	getcline(cub);
	getmap(cub);
	getxy(cub);
	checkmap(cub);
	find_player(cub);
	return (0);
}
