int ft_puthexX(unsigned int hex , char type)
{
    int count = 0;
    char *hex_chars = "0123456789abcdef";
    char *hex_chars_upper = "0123456789ABCDEF";

    if (hex >= 16)
    {
        ft_puthexX(hex / 16, type);
        ft_puthexX(hex % 16, type);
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