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

int	print_nbr_base2(unsigned int nbr, char *base, unsigned int len_base)
{
	int	count;

	count = 0;
	if (nbr >= len_base)
		count += print_nbr_base2(nbr / len_base, base, len_base);
	count += pf_putchar(base[nbr % len_base]);
	return (count);
}

int	ft_putnbr_base2(unsigned int nbr, char *base)
{
	unsigned int	len_base;
	int				count;

	len_base = check_base(base);
	if (!len_base)
		return (0);
	count = 0;
	count += print_nbr_base2((long)nbr, base, len_base);
	return (count);
}
