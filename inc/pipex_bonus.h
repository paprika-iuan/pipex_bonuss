/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 11:51:02 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/08/11 11:52:06 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_BONUS_H
# define PIPEX_BONUS_H

# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <string.h>
# include <sys/wait.h>
# include <errno.h>
# include "../libft/libft.h"

//error.c
void	basic_err(int x);
void	basic_err2(int x, int **pipes);
void	m_freer(char **x);
void	args_error(int ac, char **av);
void	free_pipes_child(int **pipes);

//pathfnder.c
char	*pathfinder(char **envp, char *cmd, int **pipe);

//argetter.c
char	**arggetter(char *cmd);
int		itoargpos(char **av);
int		itoargpos2(char **av, int **pipes);

//get_input.c
int		heredoc(int *pipefd, char **av);
int		get_input(char **av, int **pipefd);
void	first_child(char **av, int **pipefds, char **envp, int i);

//exit_handler.c
void	exit_handler(int **pipes, pid_t last_pid);
void	loop_exit(int **pipes, int i, int ac);
void	pid_exit(int i, pid_t pid, int ac, pid_t last_pid);

//child_loop_utils.c
void	i_setter(int i, int **pipes, char **av);
void	pipe_child_setter(int **pipes);
void	child_exe(char **av, int **pipefds, char **envp, int i);

//ft_strldup.c
char	*ft_strldup(const char *s, char x);

#endif
