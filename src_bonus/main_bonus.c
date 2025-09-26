/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 16:01:51 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/08/15 16:02:00 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/pipex_bonus.h"

void	last_child(char **av, int **pipefds, char **envp, int i)
{
	int		outfile;

	outfile = 0;
	if (av[1] && !ft_strncmp(av[1], "here_doc", 9))
		outfile = open(av[i + 1], O_WRONLY | O_CREAT | O_APPEND, 0644);
	else
		outfile = open(av[i + 1], O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (outfile < 0)
	{
		perror("Outfile Error\n");
		free_pipes_child(pipefds);
		exit(1);
	}
	basic_err2 (dup2(pipefds[0][0], STDIN_FILENO), pipefds);
	basic_err2 (dup2(outfile, STDOUT_FILENO), pipefds);
	close(outfile);
	child_exe(av, pipefds, envp, i);
}

void	children(char **av, int **pipefds, char **envp, int i)
{
	basic_err2 (dup2(pipefds[0][0], STDIN_FILENO), pipefds);
	basic_err2 (dup2(pipefds[1][1], STDOUT_FILENO), pipefds);
	close (pipefds[0][1]);
	child_exe(av, pipefds, envp, i);
}

int	**init_pipes(void)
{
	int	**pipes;

	pipes = ft_calloc(2, sizeof(int *));
	if (!pipes)
		return (NULL);
	pipes[0] = ft_calloc(2, sizeof(int));
	if (!pipes[0])
	{
		free(pipes);
		return (NULL);
	}
	if (pipe(pipes[0]) == -1)
	{
		free(pipes[0]);
		free(pipes);
		return (NULL);
	}
	return (pipes);
}

int	main(int ac, char **av, char **envp)
{
	int		**pipes;
	pid_t	pid;
	int		i;

	i = 0;
	args_error(ac, av);
	pipes = init_pipes();
	while (++i < (ac - 1))
	{
		pipe_child_setter(pipes);
		pid = fork();
		basic_err(pid);
		if (pid == 0 && i == 1)
			first_child(av, pipes, envp, i);
		if (i == 1)
			i = itoargpos2(av, pipes);
		else if (pid == 0 && i < ac - 2)
			children(av, pipes, envp, i);
		else if (pid == 0 && i < ac - 1)
			last_child(av, pipes, envp, i);
		loop_exit(pipes, i, ac);
	}
	exit_handler(pipes, pid);
}
