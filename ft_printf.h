/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meel-bar <meel-bar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:32:08 by meel-bar          #+#    #+#             */
/*   Updated: 2026/12/27 19:27:04 by meel-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <stdint.h>

int	ft_printf(const char *format, ...);
int	ft_putchar(char c);
int	va_arguments(char type, va_list argptr);
int	ft_putstr(char *str);
int	ft_putnbr(int n);
int	ft_putunsignednbr(unsigned int n);
int	ft_puthexa(uintptr_t hexa, char type);

#endif