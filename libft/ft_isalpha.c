/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 09:09:54 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/13 09:54:39 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	return ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
}
/*
#include "libft.h"
int	main(void)
{
	printf("-----Let's check ft_isalpha-----\n");
	printf("Test 1. Expected 0. Your answ: %d\n", ft_isalpha('-'));
	printf("Test 2. Expected 0. Your answ: %d\n", ft_isalpha(' '));
	printf("Test 3. Expected 0. Your answ: %d\n", ft_isalpha('1'));
	printf("Test 4. Expected 1. Your answ: %d\n", ft_isalpha('a'));
	printf("Test 5. Expected 1. Your answ: %d\n", ft_isalpha('Z'));
	printf("-----End ft_isalpha-----\n");
	return (0);
}
*/
