/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_handler.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 09:54:29 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/08/27 09:54:31 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/pipex_bonus.h"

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

void	exit_handler(int **pipes, pid_t last_pid)
{
	int		exit_code;
	int		last_status;

	exit_code = 0;
	last_status = 0;
	close(pipes[0][0]);
	free(pipes[0]);
	free(pipes);
	if (last_pid != -1)
		waitpid(last_pid, &last_status, 0);
	while (wait(NULL) > 0)
		;
	exit_code = set_exit(last_status);
	exit (exit_code);
}

void	loop_exit(int **pipes, int i, int ac)
{
	close(pipes[1][1]);
	if (i < ac - 2)
	{
		close(pipes[0][0]);
		free(pipes[0]);
		pipes[0] = pipes[1];
		pipes[1] = NULL;
	}
	else
	{
		close(pipes [1][0]);
		free(pipes[1]);
		pipes[1] = NULL;
	}
}
