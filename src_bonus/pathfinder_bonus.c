/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pathfinder.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 17:43:44 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/08/15 17:43:45 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/pipex_bonus.h"

char	*path_locator(char **envp)
{
	int	i;

	i = 0;
	while (envp[i])
	{
		if (ft_strncmp(envp[i], "PATH=", 5) == 0)
			return (envp[i] + 5);
		i++;
	}
	perror("Error: Path to program not found\n");
	exit (1);
}

char	*cmd_setter(char *cmd)
{
	char	*comand;
	int		i;

	comand = NULL;
	i = 0;
	while (cmd[i] && cmd[i] != ' ' && cmd[i] != '"')
		i++;
	comand = malloc(i + 1);
	if (!comand)
		return (NULL);
	ft_strlcpy(comand, cmd, i + 1);
	comand[i] = '\0';
	return (comand);
}

char	*dir_conc(char **directories, char *comand, char *path, int **pipe)
{
	char	*updpath;
	int		i;
	size_t	s;

	i = 0;
	while (directories[i])
	{
		s = ft_strlen(directories[i]);
		if (directories[i][s - 1] == '/')
			updpath = ft_strdup(directories[i]);
		else
			updpath = ft_strjoin(directories[i], "/");
		path = ft_strjoin(updpath, comand);
		free (updpath);
		updpath = NULL;
		if (access(path, X_OK) == 0)
			return (path);
		free(path);
		path = NULL;
		i++;
	}
	free_pipes_child(pipe);
	return (NULL);
}

char	*path_comp(char **directories, char *path, char *cmd, int **pipe)
{
	char	*comand;

	comand = NULL;
	comand = cmd_setter(cmd);
	path = dir_conc(directories, comand, path, pipe);
	if (path != NULL)
	{
		free(comand);
		return (path);
	}
	free(comand);
	return (NULL);
}

char	*pathfinder(char **envp, char *cmd, int **pipe)
{
	char	*path;
	char	**directories;
	int		i;

	i = 0;
	path = path_locator(envp);
	directories = ft_split(path, ':');
	path = NULL;
	path = path_comp(directories, path, cmd, pipe);
	m_freer (directories);
	if (path)
		return (path);
	perror("Error: Path to program not found\n");
	exit (127);
}
