/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 14:47:20 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/24 14:47:23 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		i;
	int		len;
	char	*res;

	i = 0;
	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	res = (char *)malloc((len + 1) * sizeof(char));
	if (!res)
		return (NULL);
	while (i < len)
	{
		res[i] = f(i, s[i]);
		i++;
	}
	res[i] = '\0';
	return (res);
}
/*
char to_upper(unsigned int i, char c)
{
	(void)i;
	return ft_toupper(c);
}

int	main(void)
{
	char	s[] = "Thousand miles is the best song.";
	char	*new_str;

	printf("-----Let's check ft_strmapi-----\n");

	new_str = ft_strmapi(s, to_upper);
	if (new_str)
	{
		printf("Original: %s\n", s);
		printf("Mapped:   %s\n", new_str);
		free(new_str);
	}
	else
	{
		printf("Memory allocation failed.\n");
	}

	printf("-----End ft_strmapi-----\n");
	return (0);
}
*/
