/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 09:28:34 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/13 09:58:34 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	return (c <= '9' && c >= '0');
}
/*
#include "libft.h"

int	main(void)
{
	printf("-----Let's check ft_isdigit-----\n");
	printf("Test 1. Expected 0. Your answ: %d\n", ft_isdigit('-'));
	printf("Test 2. Expected 0. Your answ: %d\n", ft_isdigit(' '));
	printf("Test 3. Expected 1. Your answ: %d\n", ft_isdigit('1'));
	printf("Test 4. Expected 0. Your answ: %d\n", ft_isdigit('a'));
	printf("Test 5. Expected 0. Your answ: %d\n", ft_isdigit('Z'));
	printf("-----End ft_isdigit-----\n");
	return (0);
}
*/
