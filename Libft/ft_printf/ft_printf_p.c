#include "ft_printf.h"

int	ft_printf_p(void *p)
{
	int	len;

	write(1, "0x", 2);
	len = ft_printf_xl((unsigned long)p, 'x');
	return (len + 2);
}
