/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 15:34:34 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/06/17 18:33:15 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*_fill_line_buffer(int fd, char *tmp, char *buffer_content)
{
	ssize_t	read_bytes;
	char	*aux;

	read_bytes = 1;
	while (!ft_strchr(tmp, '\n') && read_bytes > 0)
	{
		read_bytes = read(fd, buffer_content, BUFFER_SIZE);
		if (read_bytes == -1)
		{
			free(buffer_content);
			free(tmp);
			return (NULL);
		}
		buffer_content[read_bytes] = '\0';
		aux = ft_strjoin(tmp, buffer_content);
		free (tmp);
		tmp = aux;
	}
	free (buffer_content);
	return (tmp);
}

char	*_set_line(char *tmp)
{
	char			*nsearch;
	size_t			lenftover;

	nsearch = ft_strchr(tmp, '\n');
	if (nsearch)
	{
		lenftover = nsearch - tmp + 1;
		return (ft_substr(tmp, 0, lenftover));
	}
	else
		return (ft_substr(tmp, 0, ft_strlen(tmp)));
}

char	*_set_leftover(char *tmp)
{
	char	*nsearch;
	size_t	lenftover;

	nsearch = ft_strchr(tmp, '\n');
	if (nsearch)
	{
		lenftover = nsearch - tmp + 1;
		return (ft_substr(tmp, lenftover, ft_strlen(tmp) - lenftover));
	}
	else
		return (NULL);
}

char	*get_next_line(int fd)
{
	static char	*tmp;
	char		*buffer_content;
	char		*answ;
	char		*tmptmp;

	if (BUFFER_SIZE <= 0 || fd < 0)
		return (NULL);
	buffer_content = (char *)malloc ((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer_content)
		return (NULL);
	if (!tmp)
		tmp = ft_calloc(1, 1);
	tmp = _fill_line_buffer(fd, tmp, buffer_content);
	if (!tmp || tmp[0] == '\0')
	{
		free(tmp);
		tmp = NULL;
		return (NULL);
	}
	answ = _set_line(tmp);
	tmptmp = _set_leftover(tmp);
	free (tmp);
	tmp = NULL;
	tmp = tmptmp;
	return (answ);
}
