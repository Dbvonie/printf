/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   va_arguments.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meel-bar <meel-bar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 16:20:05 by meel-bar          #+#    #+#             */
/*   Updated: 2026/12/27 19:23:17 by meel-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_pointer(va_list argptr)
{
	uintptr_t	address;
	int			count;

	address = (uintptr_t)va_arg(argptr, void *);
	if (address == 0)
		return (ft_putstr("(nil)"));
	count = ft_putstr("0x");
	count = count + ft_puthexXa(address, 'x');
	return (count);
}

int	va_arguments(char type, va_list argptr)
{
	if (type == 'c')
		return (ft_putchar(va_arg(argptr, int)));
	else if (type == 's')
		return (ft_putstr(va_arg(argptr, char *)));
	else if (type == 'd' || type == 'i')
		return (ft_putnbr(va_arg(argptr, int)));
	else if (type == 'u')
		return (ft_putunsignednbr(va_arg(argptr, unsigned int)));
	else if (type == 'x' || type == 'X')
		return (ft_puthexXa(va_arg(argptr, unsigned int), type));
	else if (type == 'p')
		return (ft_print_pointer(argptr));
	return (0);
}