/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 18:07:18 by ealles            #+#    #+#             */
/*   Updated: 2026/03/30 15:53:19 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

int	is_empty_line(char *line)
{
	return (line && (line[0] == '\n' || line[0] == '\0'));
}

void	skipempty(t_cub *cub, int fd, int i)
{
	char	*line;

	while (42)
	{
		line = get_next_line(fd);
		if (!is_empty_line(line))
		{
			free(line);
			cub->mf = i;
			return ;
		}
		free(line);
		i++;
	}
}

void	skipfd(int fd, int n)
{
	char	*line;

	while (n > 0)
	{
		line = get_next_line(fd);
		free(line);
		n--;
	}
}

int	has_trailing_content(char *line, int i)
{
	while (line[i] && line[i] != '\n')
	{
		if (line[i] != ' ' && line[i] != '\t')
			return (1);
		i++;
	}
	return (0);
}

int	validate_rgb_end(char *line)
{
	while (*line && (*line == ' ' || *line == '\t'
			|| *line == ',' || *line == '\n'))
		line++;
	return (*line == '\0');
}
