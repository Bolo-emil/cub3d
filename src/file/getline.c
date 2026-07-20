/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   getline.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 14:01:18 by ealles            #+#    #+#             */
/*   Updated: 2026/03/30 15:56:29 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

int	getcline(t_cub *cub)
{
	char	*line;
	int		j;
	int		fd;
	int		i;

	i = 0;
	j = 0;
	fd = open(cub->file, O_RDONLY);
	cub->curfd = fd;
	while (j != 6)
	{
		line = get_next_line(fd);
		if (line == NULL)
			break ;
		j += whichline(cub, line);
		free(line);
		i++;
	}
	skipempty(cub, fd, i);
	close(fd);
	cub->curfd = -2;
	return (0);
}

int	whichline(t_cub *cub, char *line)
{
	if (line[0] == 'C' || line[0] == 'F')
	{
		if (setcolor(cub, getrgb(cub, line), line[0]) == 1)
		{
			free(line);
			freeandexit(cub, "Error color outside the range", 1);
		}
		return (1);
	}
	if (line[0] == 'N' || line[0] == 'S' || line[0] == 'W' || line[0] == 'E')
	{
		if (settextures(cub, getpath(cub, line), ft_substr(line, 0, 2)) == 1)
		{
			free(line);
			freeandexit(cub, "Error texture not found", 1);
		}
		return (1);
	}
	if (!is_empty_line(line))
	{
		free(line);
		freeandexit(cub, "Error invalid file configuration", 1);
	}
	return (0);
}

char	*getpath(t_cub *cub, char *line)
{
	char	*path;
	int		i;
	int		j;

	j = 0;
	i = 2;
	while (line[i] == ' ')
		i++;
	if (line[i] == '.')
		i++;
	path = malloc(sizeof(char) * (ft_strlen(line) - i + 1));
	while (line[i] && (line[i] != ' ' && line[i] != '\n' && line[i] != '\0'))
		path[j++] = line[i++];
	path[j] = '\0';
	if (has_trailing_content(line, i))
	{
		free(line);
		free(path);
		freeandexit(cub, "Error invalid file configuration", 1);
	}
	return (path);
}

static char	*parse_rgb_values(char *line, int *rgb)
{
	int		i;
	char	*token;

	i = 0;
	while (*line && (ft_isalpha(*line) || *line == ' ' || *line == '\t'))
		line++;
	while (i < 3)
	{
		while (*line && (*line == ' ' || *line == '\t' || *line == ','))
			line++;
		if (!*line)
			break ;
		token = line;
		if (*line == '+' || *line == '-')
			line++;
		if (*line < '0' || *line > '9')
			return (NULL);
		rgb[i] = ft_atoi(token);
		while (*line >= '0' && *line <= '9')
			line++;
		i++;
	}
	if (i != 3)
		return (NULL);
	return (line);
}

int	*getrgb(t_cub *cub, char *line)
{
	int		*rgb;
	char	*end;

	rgb = malloc(sizeof(int) * 3);
	if (!rgb)
		return (NULL);
	end = parse_rgb_values(line, rgb);
	if (!end || !validate_rgb_end(end))
	{
		free(rgb);
		free(line);
		freeandexit(cub, "Error invalid file configuration", 1);
	}
	return (rgb);
}
