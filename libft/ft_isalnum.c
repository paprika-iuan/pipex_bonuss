/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 09:38:04 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/13 09:53:33 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}
/*
int	main(void)
{
	int	a;

	printf("-----Let's check ft_islanum-----\n");
	a = 0;
	a = ft_isalnum(0);
	printf("Test 1. Answ: 0. Your answ: %d.\n", a);

	a = 0;
	a = ft_isalnum('1');
	printf("Test 2. Answ: 1. Your answ: %d.\n", a);

	a = 0;
	a = ft_isalnum(-1);
	printf("Test 3. Answ: 0. Your answ: %d.\n", a);

	a = 0;
	a = ft_isalnum('a');
	printf("Test 4. Answ: 1. Your answ: %d.\n", a);

	a = 0;
	a = ft_isalnum('-');
	printf("Test 5. Answ: 0. Your answ: %d.\n", a);

	a = 0;
	a = ft_isalnum(' ');
	printf("Test 6. Answ: 0. Your answ: %d.\n", a);

	a = 0;
	a = ft_isalnum(-2147483646);
	printf("Test 7. Answ: 0. Your answ: %d.\n", a);

	a = 0;
	a = ft_isalnum(2147483647);
	printf("Test 8. Answ: 0. Your answ: %d.\n", a);

	printf("-----End ft_isalnum-----\n");

	return (0);
}
*/
