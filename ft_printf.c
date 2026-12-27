/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meel-bar <meel-bar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 16:14:19 by meel-bar          #+#    #+#             */
/*   Updated: 2026/12/27 16:52:38 by meel-bar         ###   ########.fr       */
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

int main()
{
    int nbr = 2147483647;
    printf("address of nbr: %p\n", &nbr);
    int count = ft_printf("Hello, %s%s! This is a test of ft_printf named myprintf i will just name it %c , and this is the try number %d.\njust trying %u.\nhexa: %X \n uhm the address of nbr is %p\n", "meriem", "!", 'M', 2147483647, 4294967295, 255, &nbr);
    printf("address of nbr: %p\n", &nbr);
    printf("Characters written: %d\n", count);
    

    int num = 4294967295;
    printf("Unsigned integer: %u\n", num);
    return 0;
}