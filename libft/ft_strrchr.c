/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 13:21:10 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/19 13:21:14 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	vc;
	int				i;

	i = ft_strlen((char *)s);
	vc = (unsigned char)c;
	while (i >= 0)
	{
		if (s[i] == vc)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}
/*
int	main()
{
	char	d[] = "Thousand miles by Vanessa Carlton is the best song ever made";

	printf("-----Let's check ft_strrchr-----\n");
	printf("Whan you ask if '%s'?\n", d);
	printf("They always answer: Yes, it '%s'.\n", ft_strrchr(d, 'b'));
	printf("-----End ft_strrchr-----\n");
	return (0);
}
*/
