/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 12:21:01 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/20 12:21:05 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*t1;
	const unsigned char	*t2;

	t1 = (const unsigned char *)s1;
	t2 = (const unsigned char *)s2;
	while (n--)
	{
		if (*t1 != *t2)
			return ((int)*t1 - (int )*t2);
		t1++;
		t2++;
	}
	return (0);
}
/*
int	main(void)
{
	char s[] = "Dont panic";
	char t[] = "Dont pansncompany";
	char u[] = "Dontpanic";
	int	answ;

	printf("-----Let's check ft_memcmp-----\n");
	printf("Test 1. Expect. 0. Answ: %d\n", ft_memcmp(s, t, 0));
	printf("Test 2. Expect. 0. Answ: %d\n", ft_memcmp(s, t, 1));
	printf("Test 3. Expect. 0  Answ: %d\n", ft_memcmp(s, t, 3));
	answ = ft_memcmp(s, t, 3);
	printf("Answ: %d\n", answ);
	printf("Test 3. Expect. -10  Answ: %d\n", ft_memcmp(s, t, sizeof(s)));
	answ = ft_memcmp(s, t, sizeof(s));
	printf("Answ: %d\n", answ);
	printf("Test 3. Expect. -10  Answ: %d\n", ft_memcmp(u, s, sizeof(s)));
	answ = ft_memcmp(s, t, sizeof(s));
	printf("Answ: %d\n", answ);
	printf("-----End ft_memcmp-----\n");
	return (0);
}
*/
