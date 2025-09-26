/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 16:28:23 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/24 16:28:25 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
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
}
/*
#include <fcntl.h>

int	main(void)
{
	int	fd;
	char	s[] = "Thousand miles is the best song.";
	char	d[] = "";

	fd = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
		return (1);
	printf("-----Let's check ft_putstr_fd-----\n");
	ft_putstr_fd(s, fd);
	printf("\n");
	ft_putstr_fd(s, 1);
	printf("\n");
	ft_putstr_fd(d, fd);
	printf("\n");
	printf("-----End ft_putstr_fd-----\n");
	close(fd);
	return (0);
}
*/
