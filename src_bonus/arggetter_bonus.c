/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arggetter.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 12:37:22 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/08/17 12:37:23 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/pipex_bonus.h"

char	**arggetter(char *cmd)
{
	char	**splitout;
	char	**res;
	int		i;
	int		count;

	i = 0;
	count = 0;
	splitout = ft_split(cmd, ' ');
	if (!splitout)
		return (NULL);
	while (splitout[count])
		count++;
	res = malloc(sizeof(char *) * (count + 1));
	if (!res)
		return (m_freer(splitout), NULL);
	while (i < count)
	{
		res[i] = ft_strdup(splitout[i]);
		i++;
	}
	res[count] = NULL;
	m_freer(splitout);
	return (res);
}

int	itoargpos(char **av)
{
	if (!ft_strncmp(av[1], "here_doc", 9))
	{
		return (3);
	}
	else
		return (2);
}

int	itoargpos2(char **av, int **pipes)
{
	close(pipes[0][1]);
	if (!ft_strncmp(av[1], "here_doc", 9))
	{
		return (3);
	}
	else
		return (2);
}
