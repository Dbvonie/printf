#include "ft_printf.h"
#include <stdio.h>
int main(void)
{
    int *ptr;
    char	*str;
	int		mine;
	int		real;

    ptr = NULL;
    printf("%p\n", (void *)ptr);
    ft_printf("%p\n", (void *)ptr);

	str = NULL;
	mine = ft_printf("%s\n", str);
	fflush(stdout);
	real = printf("%s\n", str);
	printf("mine=%d real=%d\n", mine, real);
	return (0);
    return (0);
}