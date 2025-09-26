/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 12:47:14 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/21 12:47:18 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		a;
	int		b;
	char	*res;
	int		i;
	int		y;

	y = 0;
	i = 0;
	a = ft_strlen((char *)s1);
	b = ft_strlen((char *)s2);
	res = (char *)malloc(((a + b) + 1) * sizeof(char));
	if (!res)
		return (NULL);
	while (i < a && s1[i] != '\0')
	{
		res[i] = s1[i];
		i++;
	}
	while ((i + y) < (a + b) && s2[y] != '\0')
	{
		res[i + y] = s2[y];
		y++;
	}
	res[i + y] = '\0';
	return (res);
}
/*
int	main(void)
{
	char dest[] = "Tousand miles ";
	char src[] = "by Vanessa Carlton";

	printf("%s\n", ft_strjoin(dest, src));

	return (0);
}
*/
