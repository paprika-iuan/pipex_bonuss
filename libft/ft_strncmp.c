/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 13:35:23 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/19 13:35:27 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i] || s1[i] == 0)
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

/*
int	main(void)
{
	char	s[] = "Thuusand miles is the best song.";
	char	d[] = "Thousand miles is the best song.";

	printf("-----Let's check ft_strcmp-----\n");
	printf("%d\n", ft_strncmp(s, d, 62));
	printf("-----End ft_strcmp-----\n");
	return (0);
}
*/
