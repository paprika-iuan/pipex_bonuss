/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 09:59:01 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/13 10:10:01 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}
/*
#include "libft.h"

int	main(void)
{
	printf("-----Let's check ft_isascii-----\n");
	printf("Test 1. Expected 1. Your answ: %d\n", ft_isascii('-'));
	printf("Test 2. Expected 1. Your answ: %d\n", ft_isascii(' '));
	printf("Test 3. Expected 1. Your answ: %d\n", ft_isascii('1'));
	printf("Test 4. Expected 1. Your answ: %d\n", ft_isascii('a'));
	printf("Test 5. Expected 1. Your answ: %d\n", ft_isascii('Z'));
	printf("Test 5. Expected 0. Your answ: %d\n", ft_isascii(128));
	printf("-----End ft_ft_isascii-----\n");
	return (0);
}
*/
