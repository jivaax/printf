/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jwira <jwira@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 12:47:57 by jwira             #+#    #+#             */
/*   Updated: 2025/11/08 20:20:55 by jwira            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

size_t	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(const char *s)
{
	char	*str;
	size_t	size;
	size_t	i;

	size = ft_strlen(s);
	str = malloc(size + 1);
	if (!str)
		return (NULL);
	i = 0;
	while (i < size + 1)
	{
		str[i] = s[i];
		i++;
	}
	return (str);
}

static int	size(int n)
{
	int	s;

	if (n == 0)
		return (1);
	s = 0;
	if (n < 0)
		s++;
	while (n != 0)
	{
		n = n / 10;
		s++;
	}
	return (s);
}

char	*ft_itoa(int n)
{
	char	*nbr;
	int		s;

	s = size(n);
	nbr = malloc(s + 1);
	if (!nbr)
		return (NULL);
	if (n == -2147483648)
		return (free(nbr), ft_strdup("-2147483648"));
	if (n < 0)
	{
		nbr[0] = '-';
		n = -n;
	}
	nbr[s] = '\0';
	if (n == 0)
		nbr[--s] = '0';
	while (n != 0)
	{
		nbr[--s] = (n % 10) + 48;
		n = n / 10;
	}
	return (nbr);
}
