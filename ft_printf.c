/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jwira <jwira@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:07:54 by jwira             #+#    #+#             */
/*   Updated: 2025/11/08 20:20:37 by jwira            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include "ft_printf.h"
#include <unistd.h>
#include <stdbool.h>

int	dec2base_l(unsigned long n, int base)
{
	int		j;
	int		res;
	char	*symbols;
	char	str[16];

	j = 0;
	symbols = "0123456789abcdef";
	if (n == 0)
		return (write (1, "0", 1));
	while (n)
	{
		str[j] = symbols[n % base];
		n = n / base;
		j++;
	}
	res = j;
	while (j--)
	{
		write (1, &str[j], 1);
	}
	return (res);
}

int	dec2base_u(long n, int base)
{
	int		j;
	int		res;
	char	*symbols;
	char	str[16];

	j = 0;
	symbols = "0123456789ABCDEF";
	if (n == 0)
		return (write (1, "0", 1));
	while (n)
	{
		str[j] = symbols[n % base];
		n = n / base;
		j++;
	}
	res = j;
	while (j--)
	{
		write (1, &str[j], 1);
	}
	return (res);
}

int	void_ptr(void *arg)
{
	int		j;

	j = 0;
	if (!arg)
		return (write (1, "(nil)", 5));
	j += write (1, "0x", 2);
	j += dec2base_l((unsigned long)arg, 16);
	return (j);
}

static int	formating(char c, va_list args)
{
	int	j;

	j = 0;
	if (c == 'd' || (c == 'i'))
		j = digit(va_arg(args, int));
	if (c == 'c')
		j = character(va_arg(args, int));
	if (c == 's')
		j = putstr(va_arg(args, char *));
	if (c == '%')
		j = write (1, "%%", 1);
	if (c == 'x')
		j = dec2base_l((long)va_arg(args, unsigned int), 16);
	if (c == 'X')
		j = dec2base_u((long)va_arg(args, unsigned int), 16);
	if (c == 'u')
		j = u_putnbr(va_arg(args, unsigned int), 0);
	if (c == 'p')
		j = void_ptr(va_arg(args, void *));
	return (j);
}

int	ft_printf(const char *format, ...)
{
	int		j;
	va_list	args;

	j = 0;
	va_start(args, format);
	while (*format != '\0')
	{
		if (*format == '%')
		{
			j += formating(*(++format), args);
			format++;
		}
		else
			j += write(1, format++, 1);
	}
	va_end(args);
	return (j);
}

//int	main(void)
//{
//	int	i;
//
//	i = ft_printf("%p\n", LONG_MIN);
//	ft_printf("chars written %d\n", i);
//	return (0);
//}
