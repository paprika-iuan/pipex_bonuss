/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 17:28:03 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/08/15 17:28:10 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/pipex.h"

void	basic_err(int x)
{
	if (x == -1)
	{
		ft_printf("Error: %s\n", strerror(errno));
		exit (1);
	}
}

void	m_freer(char **x)
{
	int	i;

	i = 0;
	while (x[i])
	{
		free (x[i]);
		i++;
	}
	free (x);
}

void	args_error(int ac, char **av)
{
	int	i;

	i = 0;
	if (ac != 5)
	{
		ft_printf("Error: %s\n", strerror(13));
		exit (1);
	}
	while (i < 5)
	{
		if (!av[i] || av[i][0] == '\0')
			exit (1);
		i++;
	}
}
