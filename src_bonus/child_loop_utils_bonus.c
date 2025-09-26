/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   child_loop.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 10:20:52 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/08/27 10:20:55 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/pipex_bonus.h"

void	pipe_child_setter(int **pipes)
{
	pipes[1] = ft_calloc(2, sizeof(int));
	basic_err(pipe(pipes[1]));
}

void	path_define(int **pipefds, char *cmd, char *path)
{
	if (access(cmd, X_OK) == 0)
		path = cmd;
	else
	{
		perror("access error");
		free(cmd);
		free_pipes_child(pipefds);
		exit(1);
	}
}

void	post_execve(char **exeargs, char *cmd, char *path, int **pipefds)
{
	perror("execve error");
	m_freer(exeargs);
	if (path != cmd)
		free(path);
	else
		free (cmd);
	free_pipes_child(pipefds);
}

void	child_exe(char **av, int **pipefds, char **envp, int i)
{
	char	*path;
	char	**exeargs;
	char	*cmd;

	close (pipefds[0][0]);
	close (pipefds[1][1]);
	close (pipefds[1][0]);
	path = NULL;
	cmd = ft_strldup(av[i], ' ');
	if (cmd[0] == '/' || (cmd[0] == '.' && cmd[1] == '/') || (cmd[0]
			== '.' && cmd[1] == '.' && cmd[2] == '/'))
		path_define(pipefds, cmd, path);
	else
	{
		free(cmd);
		path = pathfinder(envp, av[i], pipefds);
	}
	exeargs = arggetter(av[i]);
	if (execve(path, exeargs, envp) == -1)
	{
		post_execve(exeargs, cmd, path, pipefds);
		exit (1);
	}
}
