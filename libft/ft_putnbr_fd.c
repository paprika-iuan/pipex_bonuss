/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 16:45:47 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/24 16:45:49 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	digit;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n > 9)
		ft_putnbr_fd(n / 10, fd);
	digit = n % 10 + '0';
	write(fd, &digit, 1);
}
/*
#include <fcntl.h>

int	main(void)
{
	int	fd;

	fd = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
		return (1);
	printf("-----Let's check ft_putnbr_fd-----\n");
	ft_putnbr_fd(0, fd);
	printf("\n");
	ft_putnbr_fd(127, 1);
	printf("\n");
	ft_putnbr_fd('\n', fd);
	printf("\n");
	ft_putnbr_fd('A', fd);
	printf("\n");
	ft_putnbr_fd('\n', fd);
	printf("\n");
	ft_putnbr_fd('E', fd);
	printf("\n");
	ft_putnbr_fd('\n', fd);
	printf("\n");
	ft_putnbr_fd(-2147483648, fd);
	printf("\n");
	ft_putnbr_fd(2147483647, fd);
	printf("\n");
	close(fd);
	printf("-----End ft_putnbr_fd-----\n");
	return (0);
}
*/
