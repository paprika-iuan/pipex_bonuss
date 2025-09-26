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

#ifndef PIPEX_H
# define PIPEX_H

# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <string.h>
# include <sys/wait.h>
# include <errno.h>
# include "../libft/libft.h"

typedef struct s_fam
{
	pid_t	pid1;
	pid_t	pid2;
}	t_fam;

//error.c
void	basic_err(int x);
void	m_freer(char **x);
void	args_error(int ac, char **av);

//pathfnder.c
char	*pathfinder(char **envp, char *cmd);

//argetter.c
char	**arggetter(char *cmd);

#endif
