/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 14:46:34 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/11 12:30:46 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_flags(char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar((char)va_arg(args, int));
	else if (c == 's')
		count += ft_putstr(va_arg(args, char *));
	else if (c == 'p')
		count += ft_putptr(va_arg(args, void *));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(args, int));
	else if (c == 'u')
		count += ft_putunsnbr(va_arg(args, unsigned int));
	else if (c == 'x')
		count += ft_putnbr_base(va_arg(args, unsigned int), c);
	else if (c == 'X')
		count += ft_putnbr_base(va_arg(args, unsigned int), c);
	else if (c == '%')
		count += ft_putchar('%');
	else
		count = -1;
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	size_t	i;

	count = 0;
	i = 0;
	va_start(args, format);
	if (!format)
		return (-1);
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (!format[i + 1])
				return (va_end(args), -1);
			count += ft_flags(format[++i], args);
		}
		else
			count += ft_putchar((int)format[i]);
		i++;
	}
	va_end(args);
	return (count);
}
/* int	main()
{
	printf("original count = %d\n", printf("%"));
	ft_printf("our count = %d\n", ft_printf("%"));
} */