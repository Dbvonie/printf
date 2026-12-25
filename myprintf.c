#include <unistd.h>
#include <stdio.h>
#include <stdarg.h>
#include <stdint.h>

int ft_putstr(char *str)
{
    int i;
  
    i = 0;
    while (str[i] != '\0')
    {
        write(1, &str[i], 1);
        i++;
    }
    return i;
}
int ft_putchar(char c)
{
    write(1, &c, 1);
    return 1;
}
int ft_putnbr(int n)
{
    int count = 0;
    if (n == -2147483648)
    {
        write(1, "-2147483648", 11);
        return 11;
    }
    if (n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }
    if (n >= 10)
    {
        ft_putnbr(n / 10);
        ft_putnbr(n % 10);
    }
    else    
        count = count + ft_putchar(n + '0');
    return count;
}
int ft_putunsignednbr(unsigned int u)
{
    int count;

    count = 0;  
    if (u >= 10)
    {
        ft_putunsignednbr(u / 10);
        ft_putunsignednbr(u % 10);
    }
    else
    {
        count = count + ft_putchar(u + '0');
    }
    return count;
}
int ft_puthax(unsigned int hex , char type)
{
    int count = 0;
    char *hex_chars = "0123456789abcdef";
    char *hex_chars_upper = "0123456789ABCDEF";

    if (hex >= 16)
    {
        ft_puthax(hex / 16 , type);
        ft_puthax(hex % 16, type);
    }
    else
    {
        if (type == 'x')
            count += ft_putchar(hex_chars[hex]);
        else if (type == 'X')
            count += ft_putchar(hex_chars_upper[hex]);
    }
    return count;
}
int va_arguments(char type, va_list argptr)
{
    int count = 0;

    if (type == 'c')
    {
        char c = va_arg(argptr, int);
        count = count + ft_putchar(c);
    }
    else if (type == 's')
    {
        char *s = va_arg(argptr, char *);
        count = count + ft_putstr(s);
    }
    else if (type == 'd' || type == 'i')
    {
        int num = va_arg(argptr, int);
        count = count + ft_putnbr(num);
    }
    else if (type == 'u')
    {
        unsigned int unbr = va_arg(argptr, unsigned int);
        count = count + ft_putunsignednbr(unbr);
    }
    else if (type == 'x' || type == 'X')
    {
        unsigned int hex = va_arg(argptr, unsigned int);
        count = count + ft_puthax(hex, type);
    }
    else if (type == 'p')
    {
        void *ptr = va_arg(argptr, void *);
        uintptr_t address = (uintptr_t)ptr;
        count = count + ft_putstr("0x");
        count = count + ft_puthax(address, 'x');
    }
    return count;
}
int myprintf(const char *format, ...)
{
    va_list argptr;           // hna usit valist bax tkun 3andi picture 3la wahed x nbr diyal arguments lidekhlo lhad function
    va_start(argptr, format); // vastart hiya variable kantiwha list or format string bax t3raf first arg right after format
    int i;
    static int count;

    i = 0;
    count = 0;
    while (format[i] != '\0')
    {
        if (format[i] == '%')
        {
            if (format[i + 1] == 'c' || format[i + 1] == 's' 
                || format[i + 1] == 'd' || format[i + 1] == 'i' 
                || format[i + 1] == 'u' || format[i + 1] == 'x'
                || format[i + 1] == 'X' || format[i + 1] == 'p')
            {
                count = count + va_arguments(format[i + 1], argptr);
                i++;
                i++;                                                     // needs fixing in the case of there is a text specifier right after another text specifier like %s%s or %d%d
            }
            else if (format[i + 1] == '%')
            {
                write(1, "%", 1);
                count++;
                i++;
            }
        }
        write(1, &format[i], 1);
        i++;
        count++;
    }
    va_end(argptr);
    return count;
}

int main()
{
    int nbr = 2147483647;
    printf("address of nbr: %p\n", &nbr);
    int count = myprintf("Hello, %s%s! This is a test of ft_printf named myprintf i will just name it %c , and this is the try number %d.\njust trying %u.\nhexa: %X \n uhm the address of nbr is %p\n", "meriem", "!", 'M', 2147483647, 4294967295, 255, &nbr);
    printf("address of nbr: %p\n", &nbr);
    printf("Characters written: %d\n", count);
    

    int num = 4294967295;
    printf("Unsigned integer: %u\n", num);
    return 0;
}