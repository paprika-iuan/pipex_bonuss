/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 17:25:31 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/20 17:25:33 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	char	*res;
	size_t	len;

	len = ft_strlen(s);
	if (len == 0)
		return (NULL);
	dup = (char *)malloc(len + 1);
	if (!dup)
		return (NULL);
	res = dup;
	while (*s)
		*dup++ = *s++;
	*dup = '\0';
	return (res);
}
/*
int	main()
{
	char	s[] = "Thousand miles is the best song.";
	char	*a;

	printf("-----Let's check ft_ft_strdup-----\n");
	a = ft_strdup(s);
	printf("%s\n", a);
	printf("%s\n", ft_strdup(s));
	printf("-----End ft_ft_strdup-----\n");
	return (0);
}
*/
