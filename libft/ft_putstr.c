/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/27 11:38:27 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/06/27 11:38:55 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putstr(char *str)
{
	int	i;

	if (!str)
		return (write(1, "(null)", 6));
	i = 0;
	while (str[i])
	{
		write (1, &str[i], 1);
		i++;
	}
	return (i);
}

int	pf_putchar(char c)
{
	write (1, &c, 1);
	return (1);
}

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
