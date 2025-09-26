/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 15:07:38 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/21 15:07:40 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*res;
	int		len;
	int		i;
	int		y;

	if (!s1 || !set)
		return (NULL);
	i = 0;
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	y = ft_strlen((char *)s1);
	while (y > i && ft_strrchr(set, s1[y - 1]))
		y--;
	len = y - i;
	res = (char *)malloc((len + 1) * (sizeof(char)));
	if (!res)
		return (NULL);
	y = 0;
	while (y < len)
	{
		res[y] = s1[i + y];
		y++;
	}
	res[y] = '\0';
	return (res);
}
/*
int	main()
{
	char	d[] = "Thousand miles by Vanessa Carlton is the best song ever made";
	char	e[] = "Thou";
	char 	l[] = "ade";

	char *a = ft_strtrim(d, e);
	char *b = ft_strtrim(d, l);
	printf("-----Let's check ft_strtrim-----\n");
	printf("'%s'.\n", a);
	printf("'%s'.\n", b);
	printf("-----End ft_strtrim-----\n");
	free(a);
	free(b);
	return (0);
}
*/
