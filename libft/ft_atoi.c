/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 12:49:50 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/20 12:49:53 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while (nptr[i] == ' ' || nptr[i] == '\t' || nptr[i] == '\n'
		|| nptr[i] == '\v' || nptr[i] == '\f' || nptr[i] == '\r')
		i++;
	if (nptr[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return (result * sign);
}
/*
#include "libft.h"
int	main(void)
{
	printf("-----Let's check ft_atoi-----\n");
	printf("If 42, correct. Your answ: %d\n", ft_atoi("42"));
	printf("If 42, correct. Your answ: %d\n", ft_atoi("+42"));
	printf("If -42, correct. Your answ: %d\n", ft_atoi("\t\n-42"));
	printf("If 42, correct. Your answ: %d\n", ft_atoi(" \v\f\r+42"));
	printf("If 42, correct. Your answ: %d\n", ft_atoi("+00000000000000042abc"));
	printf("If 324, correct. Your answ: %d\n", ft_atoi("000324"));
	printf("If 324, correct. Your answ: %d\n", ft_atoi("   324"));
	printf("If -324, correct. Your answ: %d\n", ft_atoi("-324"));
	printf("If 0, correct. Your answ: %d\n", ft_atoi("-+-+25"));
	printf("If 0, correct. Your answ: %d\n", ft_atoi("Thousand Miles <3"));
	printf("If 0, correct. Your answ: %d\n", ft_atoi("  -+-+25abc"));
	printf("If 0, correct. Your answ: %d\n", ft_atoi("  abc-+-+25"));
	printf("If 0, correct. Your answ: %d\n", ft_atoi("  -abc25"));
	printf("If 0, correct. Your answ: %d\n", ft_atoi(""));
	printf("If 0, correct. Your answ: %d\n", ft_atoi(" "));
	printf("If 0, correct. Your answ: %d\n", ft_atoi("-"));
	printf("If 2147483647, correct. Your answ: %d\n", ft_atoi("2147483647"));
	printf("If -2147483648, correct. Your answ: %d\n", ft_atoi("-2147483648"));
	printf("-----End ft_atoi-----\n");
	return (0);
}
*/
