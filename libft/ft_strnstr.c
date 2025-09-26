/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 15:40:28 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/19 15:40:31 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *lil, size_t len)
{
	size_t	i;
	size_t	lil_len;

	if (!*lil)
		return ((char *)big);
	i = 0;
	lil_len = ft_strlen(lil);
	while (big[i] && (i + lil_len) <= len)
	{
		if (ft_strncmp(&big[i], lil, lil_len) == 0)
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}

/*
int	main()
{
	char	d[] = "Thousand miles by Vanessa Carlton is the best song ever made";
	char	*answ;

	answ = ft_strnstr(d, "is the best song ever made", 65);
	printf("-----Let's check ft_strnstr-----\n");
	printf("Whan you ask if '%s'?\n", d);
	printf("They always answer: Yes, it '%s'.\n", answ);
	printf("-----End ft_strnstr-----\n");
	return (0);
}
*/
