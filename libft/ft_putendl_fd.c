/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 16:34:28 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/24 16:34:30 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
	write(fd, "\n", 1);
}
/*
#include <fcntl.h>

int	main(void)
{
	int	fd;
	char	*s = "Check the txt!";
	char	*d = "Otra línea para probar.";

	fd = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
		return (1);

	printf("-----Let's check ft_putend_fd-----\n");
	ft_putendl_fd(s, 1);
	ft_putendl_fd(s, fd);
	ft_putendl_fd(d, fd);
	close(fd);
	printf("-----End ft_putend_fd-----\n");
	return (0);
}
*/
