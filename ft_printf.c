/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meel-bar <meel-bar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 16:14:19 by meel-bar          #+#    #+#             */
/*   Updated: 2026/12/26 16:14:24 by meel-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format(char c, va_list argptr)
{
	if (c == 'c' || c == 's' || c == 'p' || c == 'd'
		|| c == 'i' || c == 'u' || c == 'x' || c == 'X')
		return (va_arguments(c, argptr));
	return (ft_putchar('%'));
}

int	ft_printf(const char *format, ...)
{
	va_list	argptr;
	int		count;
	int		i;

	va_start(argptr, format);
	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			count = count + ft_format(format[i + 1], argptr);
			i++;
		}
		else
			count = count + ft_putchar(format[i]);
		i++;
	}
	va_end(argptr);
	return (count);
}
