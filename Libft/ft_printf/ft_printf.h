#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	ft_conversion(const char c, va_list arg);
int	ft_printf_c(char c);
int	ft_printf_s(char *s);
int	ft_printf_id(int n);
int	ft_printf_u(unsigned int n);
int	ft_printf_x(unsigned int n, char c);
int	ft_printf_xl(unsigned long n, char c);
int	ft_printf_p(void *p);
#endif
