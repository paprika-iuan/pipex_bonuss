/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 13:31:49 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/24 13:31:51 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	int_len(long nbr)
{
	int	count;

	count = 0;
	if (nbr < 0)
	{
		count++;
		nbr = -nbr;
	}
	if (nbr == 0)
		count++;
	while (nbr != 0)
	{
		nbr /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	int		len;
	int		i;
	char	*result;
	long	nbr;

	nbr = n;
	len = int_len(nbr);
	result = (char *)malloc((len + 1) * sizeof(char));
	if (!result)
		return (NULL);
	result[len] = '\0';
	if (n == 0)
		result[0] = '0';
	if (nbr < 0)
		nbr = -nbr;
	i = len - 1;
	while (nbr != 0)
	{
		result[i] = ((nbr % 10) + '0');
		nbr = nbr / 10;
		i--;
	}
	if (n < 0)
		result[0] = '-';
	return (result);
}
/*
int	main(void)
{
	printf("-----Let's check ft_itoa-----\n");
	printf("Test 1. Expected 7. Your answ: %s\n", ft_itoa(7));
	printf("Test 2. Expected -7. Your answ: %s\n", ft_itoa(-7));
	printf("Test 3. Expected 123456. Your answ: %s\n", ft_itoa(123456));
	printf("Test 4. Expected -1233456. Your answ: %s\n", ft_itoa(-123456));
	printf("Test 5. Expected 0. Your answ: %s\n", ft_itoa(0));
	printf("Test 6. Expected 2147483647. Your answ: %s\n", ft_itoa(2147483647));
	printf("Test 7. Expected -2147483648. Your answ:%s\n", ft_itoa(-2147483648));
	printf("Test 8. Expected 100. Your answ: %s\n", ft_itoa(100));
	printf("Test 9. Expected -100. Your answ: %s\n", ft_itoa(-100));
	printf("-----End ft_itoa-----\n");
	return (0);
}
*/
