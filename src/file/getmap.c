/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   getmap.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:57:19 by ealles            #+#    #+#             */
/*   Updated: 2026/03/30 15:56:35 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

int	getmap(t_cub *cub)
{
	int	fd;
	int	lines;

	lines = 0;
	getlines(cub, &lines);
	cub->map = malloc(sizeof(char *) * (lines + 1));
	if (!cub->map)
		return (0);
	fd = open(cub->file, O_RDONLY);
	cub->curfd = fd;
	skipfd(fd, cub->mf);
	getmaploop(cub, fd, 0);
	checkrest(cub, fd);
	close(fd);
	cub->curfd = -2;
	return (0);
}

void	checkrest(t_cub *cub, int fd)
{
	char	*line;

	line = "ab";
	while (42)
	{
		line = get_next_line(fd);
		if (!line)
			break ;
		if (!is_empty_line(line))
		{
			free(line);
			freeandexit(cub, "Error invalid file configuration", 1);
		}
		free(line);
	}
}

int	getmaploop(t_cub *cub, int fd, int i)
{
	int		len;
	char	*line;

	len = 0;
	while (42)
	{
		line = get_next_line(fd);
		if (!line || is_empty_line(line))
		{
			free(line);
			break ;
		}
		len = ft_strlen(line);
		if (len > 0 && line[len - 1] == '\n')
			line[len - 1] = '\0';
		cub->map[i] = line;
		i++;
	}
	cub->map[i] = NULL;
	return (i);
}

int	getlines(t_cub *cub, int *lines)
{
	int		fd;
	char	*line;

	line = "ab";
	fd = open(cub->file, O_RDONLY);
	skipfd(fd, cub->mf);
	while (42)
	{
		line = get_next_line(fd);
		if (!line)
			break ;
		if (!is_empty_line(line))
			(*lines)++;
		free(line);
	}
	close(fd);
	return (0);
}

void	getxy(t_cub *cub)
{
	int	i;
	int	x;

	i = 0;
	x = 0;
	while (cub->map[i] != NULL)
	{
		if (ft_strlen(cub->map[i]) > x)
			x = ft_strlen(cub->map[i]);
		i++;
	}
	cub->map_y = i;
	cub->map_x = x;
}

// static int	ismap(char c)
// {
// 	if (c == '1' || c == '0' || c == 'N'
// 		|| c == 'E' || c == 'S' || c == 'W' || c == ' ' || c == '\n')
// 		return (1);
// 	return (0);
// }

// int	onlybinary(char *line)
// {
// 	int	i;
// 	int	zero;
// 	int	one;

// 	i = 0;
// 	zero = 0;
// 	one = 0;
// 	if (line == NULL)
// 		return (1);
// 	while (line[i] != '\0')
// 	{
// 		if (!ismap(line[i]))
// 			return (1);
// 		if (line[i] == '1')
// 			one = 1;
// 		if (line[i] == '0')
// 			zero = 1;
// 		i++;
// 	}
// 	if (one == 1 || zero == 1)
// 		return (0);
// 	else
// 		return (1);
// }
