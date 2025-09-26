/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 18:12:21 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/19 18:12:28 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c > 96 && c < 123)
		return (c - 32);
	else
		return (c);
}
/*
int	main(void)
{
	printf("-----Let's check ft_ft_tolower-----\n");
	printf("%c\n", ft_toupper('A'));
	printf("%c\n", ft_toupper(120));
	printf("%c\n", ft_toupper('-'));
	printf("%c\n", ft_toupper('\0'));
	printf("%c\n", ft_toupper('\n'));
	printf("%c\n", ft_toupper('a'));
	printf("-----End ft_putend_fd-----\n");
	return (0);
}
*/
