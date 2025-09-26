/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 12:29:03 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/13 12:42:46 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}
/*
#include "libft.h"
int	main(void)
{
	char	s1[] = "Thousand Miles <3 Vanessa Carlton";
	char	s2[] = "Thousand Miles <3 Vanessa Carlton";
	char	s3[] = "Thousand Miles <3 Vanessa Carlton";
	char	s4[] = "Thousand Miles <3 Vanessa Carlton";
	char	s5[] = "Thousand Miles <3 Vanessa Carlton";

	printf("-----Let's check ft_bzero-----\n");
	printf("Test 1. Expected: zero string.\n");
	printf("Before ft_bzero: %s\n", s1);
	ft_bzero(s1, 5);
	printf("After Bzero: %s\n", s1);
	printf("Test 2. Expected: original string.\n");
	printf("Before ft_bzero: %s\n", s2);
	ft_bzero(s2, 0);
	printf("After Bzero: %s\n", s2);
	printf("Test 3. Expected: zero string.\n");
	printf("Before ft_bzero: %s\n", s3);
	ft_bzero(s3, 1);
	printf("After Bzero: %s\n", s3);
	printf("Test 4. Expected: zero string.\n");
	printf("Before ft_bzero: %s\n", s4);
	ft_bzero(s4, 40);
	printf("After Bzero: %s\n", s4);
	printf("Test 5. Expected: zero string.\n");
	printf("Before ft_bzero: %s\n", s5);
	ft_bzero(NULL, 0);
	printf("After Bzero: %s\n", s5);
	printf("-----End ft_bzero-----\n");
	return (0);
}
*/
