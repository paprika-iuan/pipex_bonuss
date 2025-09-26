/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 15:29:18 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/07/01 15:29:25 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar(char c)
{
	write (1, &c, 1);
}

int	check_base(char *base)
{
	int	len_base;
	int	i;

	len_base = 0;
	while (base[len_base])
	{
		if (base[len_base] == '+' || base[len_base] == '-'
			|| base[len_base] < 32 || base[len_base] > 126)
			return (0);
		i = len_base + 1;
		while (base[i])
		{
			if (base[len_base] == base[i])
				return (0);
			i++;
		}
		len_base++;
	}
	if (len_base < 2)
		return (0);
	return (len_base);
}

int	print_nbr_base(long nbr, char *base, int len_base)
{
	int	count;

	count = 0;
	if (nbr < 0)
	{
		ft_putchar('-');
		nbr = -nbr;
		count += 1;
	}
	if (nbr >= len_base)
		count += print_nbr_base(nbr / len_base, base, len_base);
	count += pf_putchar(base[nbr % len_base]);
	return (count);
}

int	ft_putnbr_base(int nbr, char *base)
{
	int	len_base;
	int	count;

	len_base = check_base(base);
	if (!len_base)
		return (0);
	count = 0;
	count += print_nbr_base((long)nbr, base, len_base);
	return (count);
}
/*
int	hex_adapter(unsigned int nbr, char *base)
{
	int	count;

	if (!nbr)
		return(0);
	if (nbr < 0)
		return(0);
}
*/
