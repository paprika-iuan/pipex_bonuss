/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 12:43:43 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/13 12:50:42 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*s;
	unsigned char	*d;

	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	while (n--)
	{
		*d++ = *s++;
	}
	return (dest);
}
/*
int	main(void)
{
	char	*src;
	char	dest[10];
	char	*answ;

	src = "Dog";


	printf("-----Let's check ft_mecpy-----\n");
	answ = ft_memcpy(dest, src, 1);
	printf("Test 1. Expected: D. Your answ: %p\n", ft_memcpy(dest, src, 1));
	printf("Answ: %s\n", answ);
	answ = ft_memcpy(dest, src, 2);
	printf("Test 2. Expected: Dog. Mem loc: %p\n", ft_memcpy(dest, src, 2));
	answ = ft_memcpy(dest, src, 9);
	printf("Test 3. Expected: Dog. Mem loc: %p\n", ft_memcpy(dest, src, 9));
	printf("Answ: %s\n", answ);
	printf("-----End ft_memcpy-----\n");
	return (0);
	}
	*/
