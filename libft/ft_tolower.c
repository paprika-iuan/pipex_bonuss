/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 18:12:21 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/19 18:12:28 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c > 64 && c < 91)
		return (c + 32);
	else
		return (c);
}
/*
int	main(void)
{
	printf("-----Let's check ft_ft_tolower-----\n");
	printf("%c\n", ft_tolower('A'));
	printf("%c\n", ft_tolower(120));
	printf("%c\n", ft_tolower('-'));
	printf("%c\n", ft_tolower('\0'));
	printf("%c\n", ft_tolower('\n'));
	printf("%c\n", ft_tolower('a'));
	printf("-----End ft_tolower-----\n");
	return (0);
}
*/
