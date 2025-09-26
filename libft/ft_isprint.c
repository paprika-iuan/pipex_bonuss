/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 10:04:50 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/13 10:09:45 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
/*
#include "libft.h"
int	main(void)
{
	printf("-----Let's check ft_isdigit-----\n");
	printf("Test 1. Expected 1. Your answ: %d\n", ft_isprint('-'));
	printf("Test 2. Expected 1. Your answ: %d\n", ft_isprint(' '));
	printf("Test 3. Expected 1. Your answ: %d\n", ft_isprint('1'));
	printf("Test 4. Expected 1. Your answ: %d\n", ft_isprint('a'));
	printf("Test 5. Expected 1. Your answ: %d\n", ft_isprint('Z'));
	printf("Test 6. Expected 0. Your answ: %d\n", ft_isprint(00));
	printf("-----End ft_isdigit-----\n");
	return (0);
}
*/
