/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 10:15:04 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/13 11:52:38 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
/*
int	main(void)
{
	char s[] = "Dont panic";
	char	*answ;

	printf("-----Let's check ft_memset-----\n");
	printf("Test 1. Expect. n. Answ: %p\n", ft_memset(s, 'n', 0));
	answ = ft_memset(s, 'n', 0);
	printf("Answ: %c\n", *answ);
	printf("Test 2. Expect. n. Answ: %p\n", ft_memset(s, 'n', 1));
	answ = ft_memset(s, 'n', 1);
	printf("Answ: %c\n", *answ);
	printf("Test 3. Expect. n. Memloc: %p\n", ft_memset(s, 'n', 3));
	answ = ft_memset(s, 'n', 3);
	printf("Answ: %c\n", *answ);
	printf("Test 4.  Memloc: %p\n", ft_memset(s, 'n', sizeof(s)));
	answ = ft_memset(s, 'n', sizeof(s));
	printf("Answ: %c\n", *answ);
	printf("Test 5. Expect. x. Answ: %p\n", ft_memset(s, 'x', 8));
	answ = ft_memset(s, 'x', 8);
	printf("Answ: %c\n", *answ);
	printf("Test 6. Expect. -. Answ: %p\n", ft_memset(s, '-', 20));
	answ = ft_memset(s, '-', 20);
	printf("Answ: %c\n", *answ);
	printf("Test 7. Expect. D. Memloc: %p\n", ft_memset(s, 'D', 1));
	answ = ft_memset(s, 'D', 1);
	printf("Answ: %c\n", *answ);
	printf("Test 8. Memloc: %p\n", ft_memset(s, 'c', sizeof(s)));
	answ = ft_memset(s, 'c', sizeof(s));
	printf("Answ: %c\n", *answ);
	printf("Test 9. To find: 1. Expect. 1. Answ: %p\n", ft_memset(s, '1', 4));
	answ = ft_memset(s, '1', sizeof(s));
	printf("Answ: %c\n", *answ);
	printf("Test 10.  Memloc: %p\n", ft_memset(s, '\0', sizeof(s)));
	answ = ft_memset(s, '\0', sizeof(s));
	printf("Answ: %c\n", *answ);
	printf("-----End ft_memset-----\n");
	return (0);
}
*/
