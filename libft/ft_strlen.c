/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 10:12:41 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/13 10:13:54 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
/*
int	main()
{
	char	d[] = "Thousand miles is the best song.";

	printf("-----Let's check ft_strlen-----\n");
	printf("%d\n", (int)ft_strlen(d));
	printf("-----End ft_strlen-----\n");
	return (0);
}
*/
