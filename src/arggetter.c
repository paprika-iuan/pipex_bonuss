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

#include "../inc/pipex.h"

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
		return (NULL);
	i = 0;
	while (i < count)
	{
		res[i] = ft_strdup(splitout[i]);
		i++;
	}
	res[count] = NULL;
	m_freer(splitout);
	return (res);
}
