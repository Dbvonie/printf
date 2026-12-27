/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsignednbr.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meel-bar <meel-bar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:53:33 by meel-bar          #+#    #+#             */
/*   Updated: 2026/12/27 15:57:27 by meel-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putunsignednbr(unsigned int n)
{
    int count;

    count = 0;
    if (n > 9)
    {
        count = count + ft_putunsignednbr(n / 10);
        count = count + ft_putunsignednbr(n % 10);
    }
    else
        count = count + ft_putchar(n + '0');
    return (count);
}

int main(void)
{
    int result = ft_putunsignednbr(4294967295);
    printf("count of num written is : %d", result);
    return 0;
}