/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meel-bar <meel-bar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 14:11:23 by meel-bar          #+#    #+#             */
/*   Updated: 2026/12/27 15:49:53 by meel-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putnbr(int n)
{
    int count;

    count = 0;
    if (n == -2147483648)
    {
        write(1, "-2147483648", 11);
        return (11);
    }
    if (n > 9)
    {
        count = count + ft_putnbr(n / 10);
        count = count + ft_putnbr(n % 10);
    }
    else
        count = count + ft_putchar(n + '0');
    return (count);
}

int main(void)
{
    int result = ft_putnbr(1337);
    printf("count of num written is : %d", result);
    return 0;
}