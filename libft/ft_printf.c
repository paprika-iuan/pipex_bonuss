/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/26 16:02:04 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/06/26 16:02:06 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	_sort2write(char format, va_list pfv)
{
	if (format == 'c')
		return (pf_putchar(va_arg(pfv, int)));
	else if (format == 's')
		return (ft_putstr(va_arg(pfv, char *)));
	else if (format == 'p')
		return (p_adapter(va_arg(pfv, void *), "0123456789abcdef"));
	else if (format == 'd' || format == 'i')
		return (ft_putnbr_base(va_arg(pfv, int), "0123456789"));
	else if (format == 'u')
		return (ft_putnbr_base2(va_arg(pfv, unsigned int), "0123456789"));
	else if (format == 'x')
		return (ft_putnbr_base2(va_arg(pfv, unsigned int), "0123456789abcdef"));
	else if (format == 'X')
		return (ft_putnbr_base2(va_arg(pfv, unsigned int), "0123456789ABCDEF"));
	else if (format == '%')
		return (pf_putchar('%'));
	else
		return (0);
}

int	ft_printf(char const *format, ...)
{
	int		i;
	int		count;
	va_list	pfvariables;

	if (!format)
		return (-1);
	i = 0;
	count = 0;
	va_start(pfvariables, format);
	while (format[i])
	{
		if (format[i] == '%' && ft_strchr("cspdiuxX%", format[i + 1])
			&& format [i + 1] != '\0')
		{
			count += _sort2write(format[i + 1], pfvariables);
			i += 2;
		}
		else
		{
			count += write(1, &format[i], 1);
			i++;
		}
	}
	va_end (pfvariables);
	return (count);
}
/*
int	main(void)
{
	int		a;
	char	*b;
	int		c;
	int		e;

	a = 'A';
	b = "Wow gurl, Look at me! I come from char * pointr, can u belive it!";
	c = -578296;
	e = 123456789;
	ft_printf("I love printf! OMG! Look a single character!: %c\n", a);
	ft_printf("I love printf! OMG! Look a string!: %s\n", b);
	ft_printf("I love printf! OMG! Look a memory location!: %p\n", b);
	ft_printf("I love printf! OMG! Look a decimal base 10!: %d\n", c);
	ft_printf("I love printf! OMG! Look an entero base 10!: %i\n", c);
	ft_printf("I love printf! OMG! Look an unsigned decimal base 10!: %u\n", e);
	ft_printf("I love printf! OMG! Look a lower case hexadecimal!: %x\n", e);
	ft_printf("I love printf! OMG! Look an upper case hexadecimal!: %X\n", e);
	ft_printf("I love printf! OMG! Look a percentage!: %%\n");
	ft_printf("I love printf! OMG! Just writing with no %\n");
	ft_printf("Cant believe this MDFKR! %It's writing after the % %\n");
	ft_printf("NO!! Three %!! %s %p %i\n", b, b, c);
	ft_printf("Done with this stupid test.");

	ft_printf("\n");
	ft_printf("Other tests");
	ft_printf("\n");
	ft_printf("NULL %s NULL ", NULL);
	ft_printf("\n");
	ft_printf(" %p ", -1);
	ft_printf("\n");
	ft_printf(" %p %p ", 0, 0);
	ft_printf("\n");
	return (0);
}
*/
