/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 15:50:08 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/16 15:50:10 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	vc;

	vc = (unsigned char)c;
	while (*s != '\0')
	{
		if (*s == vc)
			return ((char *)s);
		s++;
	}
	if (vc == '\0')
		return ((char *)s);
	return (NULL);
}
/*
int	main()
{
	char	s[] = "Thousand miles is the best sond.";

	printf("-----Let's check ft_strchr-----\n");
	printf("%s\n", ft_strchr(s,'s'));
	printf("%s\n", ft_strchr(s,'T'));
	printf("%s\n", ft_strchr(s,'\0'));
	printf("%s\n", ft_strchr(s,'x'));
	printf("%s\n", ft_strchr(s,'s'));
	printf("-----End ft_strchr-----\n");
	return (0);
}
*/
