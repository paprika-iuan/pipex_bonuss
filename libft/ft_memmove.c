/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/15 11:47:35 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/15 12:59:18 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*s;
	unsigned char	*d;

	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	if (d < s)
		ft_memcpy(dest, src, n);
	else
	{
		d += n;
		s += n;
		while (n--)
			*--d = *--s;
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

	printf("-----Let's check ft_memmove-----\n");
	answ = ft_memmove(dest, src, 1);
	printf("Test 1. Expected: Do. Your answ: %p\n", dest);
	printf("Answ: %s\n", answ);
	answ = ft_memmove(dest, src, 3);
	printf("Test 2. Expected: Dog. Mem loc: %p\n", dest);
	printf("Answ: %s\n", answ);
	answ = ft_memmove(dest, src, 9);
	printf("Test 3. Expected: Dog... . Mem loc: %p\n", dest);
	char buff[20] = "123456789";
	answ = ft_memmove((buff + 1), buff, 9);
	printf("Test 4. Mem loc: %p\n", ft_memmove((buff + 1), buff, 9));
	printf("Answ: %s\n", answ);
	char puff[20] = "123456789";
	answ = ft_memmove((buff + 1), buff, 9);
	printf("Test 5. Mem loc: %p\n", ft_memmove(puff, buff + 2, 9));
	printf("Answ: %s\n", answ);
	printf("-----End ft_memmove-----\n");
	return (0);
}
*/
