/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 18:22:45 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/19 18:22:49 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*sc;
	unsigned char	d;

	sc = (unsigned char *)s;
	d = (unsigned char)c;
	while (n--)
	{
		if (*sc == d)
			return ((void *)sc);
		sc++;
	}
	return (NULL);
}
/*
int	main(void)
{
	char s[] = "Dont panic";
	char	*answ;

	printf("-----Let's check ft_memchr-----\n");
	printf("Test 1. Answ: %p\n", ft_memchr(s, 'n', 0));
	printf("Test 2. Answ: %p\n", ft_memchr(s, 'n', 1));
	printf("Test 3.  Memloc: %p\n", ft_memchr(s, 'n', 3));
	answ = ft_memchr(s, 'n', 3);
	printf("Answ: %c\n", *answ);
	printf("Test 4. Memloc: %p\n", ft_memchr(s, 'n', sizeof(s)));
	answ = ft_memchr(s, 'n', sizeof(s));
	printf("Answ: %c\n", *answ);
	printf("Test 5.  Answ: %p\n", ft_memchr(s, 'x', 8));
	printf("Test 6.  Answ: %p\n", ft_memchr(s, 'x', 20));
	printf("Test 7. Memloc: %p\n", ft_memchr(s, 'D', 1));
	answ = ft_memchr(s, 'D', 1);
	printf("Answ: %c\n", *answ);
	printf("Test 8. Memloc: %p\n", ft_memchr(s, 'c', sizeof(s)));
	answ = ft_memchr(s, 'c', sizeof(s));
	printf("Answ: %c\n", *answ);
	printf("Test 9. Answ: %p\n", ft_memchr(s, 'c', 4));
	printf("Test 10. Memloc: %p\n", ft_memchr(s, '\0', sizeof(s)));
	answ = ft_memchr(s, '\0', sizeof(s));
	printf("Answ: %c\n", *answ);
	printf("-----End ft_memchr-----\n");
	return (0);
}
*/
