/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 11:36:19 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/21 11:36:28 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	slen;
	char	*t;
	size_t	i;

	i = 0;
	if (!s)
		return (NULL);
	slen = ft_strlen((char *)s);
	if (start >= slen)
		return ((char *)ft_calloc(1, 1));
	if (len > slen - start)
		len = slen - start;
	t = (char *)malloc((len + 1) * sizeof(char));
	if (!t)
		return (NULL);
	while (i < len && s[start + i])
	{
		t[i] = s[start + i];
		i++;
	}
	t[i] = '\0';
	return (t);
}
/*
int	main()
{
	char	d[] = "Thousand miles is the best song.";

	char *a = ft_substr(d, 3, 20);
	char *b = ft_substr(d, 60, 70);
	printf("-----Let's check ft_substr-----\n");
	printf("%s\n", a);
	printf("%s\n", b);
	printf("-----End ft_substr-----\n");
	free(a);
	free(b);
	return (0);
}
*/
