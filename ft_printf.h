/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jwira <jwira@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 12:55:57 by jwira             #+#    #+#             */
/*   Updated: 2025/11/08 20:20:44 by jwira            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

int		ft_printf(const char *format, ...);
int		putstr(const char *format);
int		digit(int arg);
int		character(char arg);
int		dec2base_l(unsigned long n, int base);
int		dec2base_u(long n, int base);
int		u_putnbr(unsigned int temp, int i);
int		void_ptr(void *arg);
size_t	ft_strlen(const char *str);
char	*ft_strdup(const char *s);
char	*ft_itoa(int n);