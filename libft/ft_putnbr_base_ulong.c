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

int	check_base_ulong(char *base)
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

int	ft_putnbr_base_ulong(unsigned long nbr, char *base)
{
	int	len_base;
	int	count;

	len_base = check_base_ulong(base);
	if (len_base == 0)
		return (0);
	count = 0;
	if (nbr >= (unsigned long)len_base)
		count += ft_putnbr_base_ulong(nbr / len_base, base);
	ft_putchar(base[nbr % len_base]);
	return (count + 1);
}

int	p_adapter(void *nbr, char *base)
{
	int	count;

	if (!nbr)
		return (write(1, "(nil)", 5));
	count = 0;
	count += write (1, "0x", 2);
	count += ft_putnbr_base_ulong((unsigned long)nbr, base);
	return (count);
}
