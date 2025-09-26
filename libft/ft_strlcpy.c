/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/15 14:23:14 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/15 14:56:03 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] != '\0' && i < size -1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	while (src[i] != '\0')
		i++;
	return (i);
}
/*
int	main(void)
{
	char	s[60];
	char	d[] = "Thousand miles is the best song.";

	printf("-----Let's check ft_strcmp-----\n");
	printf("%d\n", (int)ft_strlcpy(s, d, 65));
	printf("%s\n", s);
	printf("-----End ft_strcmp-----\n");
	return (0);
}
*/
