/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   conversion_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jwira <jwira@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 14:35:13 by jwira             #+#    #+#             */
/*   Updated: 2025/11/08 16:58:55 by jwira            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include "ft_printf.h"
#include <stdio.h>

int	digit(int arg)
{
	char	*c;
	int		i;

	i = 0;
	c = ft_itoa(arg);
	while (c[i])
	{
		write (1, &c[i], 1);
		i++;
	}
	free (c);
	return (i);
}

int	u_putnbr(unsigned int temp, int i)
{
	char	nbr;

	if (temp >= 0 && temp <= 9)
	{
		nbr = temp + 48;
		return (write (1, &nbr, 1));
	}
	else if (temp > 9)
	{
		i = u_putnbr((temp / 10), i);
		i += u_putnbr((temp % 10), i);
	}
	return (i);
}

int	character(char arg)
{
	return (write (1, &arg, 1));
}

int	putstr(const char *arg)
{
	int	i;

	i = 0;
	if (!arg)
		return (write (1, "(null)", 6));
	while (*arg)
	{
		write (1, arg++, 1);
		i++;
	}
	return (i);
}
