#include <stdio.h>
#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_putunsignednbr(unsigned int n)
{
    if (n >= 10)
    {
        ft_putunsignednbr(n / 10);
        ft_putunsignednbr(n % 10);
    }
    else
    {
        ft_putchar(n + '0');
    }
}

int main()
{
    unsigned int num = 4294967295;
    printf("Unsigned integer: %u\n", num);
    ft_putunsignednbr(num);
    return 0;
}