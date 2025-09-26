/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   heredoc.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 14:28:25 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/08/19 14:28:26 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/pipex_bonus.h"

int	heredoc(int *pipefd, char **av)
{
	char	*infile;

	infile = NULL;
	while (1)
	{
		write (1, "> ", 2);
		infile = get_next_line(0);
		if (!infile)
			break ;
		if (!ft_strncmp(infile, av[2], ft_strlen(av[2]))
			&& infile[ft_strlen(av[2])] == '\n')
		{
			free(infile);
			return (0);
		}
		write(*pipefd, infile, ft_strlen(infile));
		free(infile);
	}
	return (1);
}

void	first_child(char **av, int **pipefds, char **envp, int i)
{
	int		infile;

	infile = 0;
	if (!ft_strncmp(av[1], "here_doc", 8))
	{
		heredoc(&pipefds[0][1], av);
		basic_err2 (dup2(pipefds[0][0], STDIN_FILENO), pipefds);
	}
	else
	{
		infile = open(av[1], O_RDONLY);
		basic_err2(infile, pipefds);
		basic_err2 (dup2(infile, STDIN_FILENO), pipefds);
		close(infile);
	}
	basic_err2 (dup2(pipefds[1][1], STDOUT_FILENO), pipefds);
	close (pipefds[0][1]);
	i = itoargpos(av);
	child_exe(av, pipefds, envp, i);
}
