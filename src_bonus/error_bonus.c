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

#include "../inc/pipex_bonus.h"

void	basic_err(int x)
{
	if (x == -1)
	{
		ft_printf("Error: %s\n", strerror(errno));
		exit (1);
	}
}

void	basic_err2(int x, int **pipes)
{
	if (x == -1)
	{
		ft_printf("Error: %s\n", strerror(errno));
		free_pipes_child(pipes);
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
	if (ac < 5)
	{
		ft_printf("Error: Wrong number of arguments\n");
		exit (1);
	}
	while (i < ac)
	{
		if (!av[i] || av[i][0] == '\0')
		{
			ft_printf("Error: Empty argument\n");
			exit (1);
		}
		i++;
	}
	return ;
}

void	free_pipes_child(int **pipes)
{
	if (!pipes)
		return ;
	if (pipes[0])
		free(pipes[0]);
	if (pipes[1])
		free(pipes[1]);
	free(pipes);
}
