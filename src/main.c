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

//./pipex archivo1 comando1 comando2 archivo2
#include "../inc/pipex.h"

void	child1(char **av, int *pipefd, char **envp)
{
	int		infile;
	char	*path;
	char	**exeargs;

	infile = open(av[1], O_RDONLY);
	basic_err (dup2(infile, STDIN_FILENO));
	basic_err (dup2(pipefd[1], STDOUT_FILENO));
	close(infile);
	close(pipefd[0]);
	close (pipefd[1]);
	path = pathfinder(envp, av[2]);
	exeargs = arggetter(av[2]);
	basic_err(execve(path, exeargs, envp));
	m_freer(exeargs);
	free(path);
	exit (1);
}

void	child2(char **av, int *pipefd, char **envp)
{
	char	*path;
	char	**exeargs;
	int		outfile;

	outfile = open(av[4], O_WRONLY | O_CREAT | O_TRUNC, 0644);
	basic_err (dup2(pipefd[0], STDIN_FILENO));
	basic_err (dup2(outfile, STDOUT_FILENO));
	close(outfile);
	close(pipefd[0]);
	close (pipefd[1]);
	path = pathfinder(envp, av[3]);
	exeargs = arggetter(av[3]);
	basic_err(execve(path, exeargs, envp));
	m_freer(exeargs);
	free(path);
	exit (1);
}

int	set_exit(int status)
{
	int	exit_code;

	exit_code = 0;
	if (WIFEXITED(status))
		exit_code = WEXITSTATUS(status);
	else if (WIFSIGNALED(status))
		exit_code = 128 + WTERMSIG(status);
	else
		exit_code = 1;
	return (exit_code);
}

int	main(int ac, char **av, char **envp)
{
	int		pipefd[2];
	t_fam	pid;
	int		status;
	int		exit_code;

	exit_code = 0;
	args_error(ac, av);
	basic_err (pipe(pipefd));
	pid.pid1 = fork();
	basic_err (pid.pid1);
	if (pid.pid1 == 0)
		child1(av, pipefd, envp);
	pid.pid2 = fork();
	basic_err (pid.pid2);
	if (pid.pid2 == 0)
		child2(av, pipefd, envp);
	close(pipefd[0]);
	close (pipefd[1]);
	waitpid(pid.pid1, &status, 0);
	waitpid(pid.pid2, &status, 0);
	exit_code = set_exit(status);
	return (exit_code);
}
