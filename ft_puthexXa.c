/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexXa.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meel-bar <meel-bar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 16:13:12 by meel-bar          #+#    #+#             */
/*   Updated: 2026/12/27 16:21:50 by meel-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_puthexXa(unsigned int hexa, char type)
{
    int count;
    char *hex = "0123456789abcdef";
    char *HEX = "0123456789ABCDEF";
    
    count = 0;
    if (hexa >= 16)
    {
        count += ft_puthexXa(hexa / 16, type);
        count += ft_puthexXa(hexa % 16, type);
    }
    else
    {
        if (type == 'x')
            count += ft_putchar(hex[hexa]);
        else if (type == 'X')
            count += ft_putchar(HEX[hexa]);
    }
    return (count);
}

int main(void)
{
    int result = ft_puthexXa(255, 'X');
    printf("count of num written is : %d", result);
    return 0;
}