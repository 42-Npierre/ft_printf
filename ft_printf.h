#ifndef PRINTF_H
# define PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_printf(const char *conv, ...);
int		intlen(int nb);
size_t	ft_strlen(const char *str);
char	*ft_strchr(const char *s, int c);
int		ft_put_char(int c);
int		ft_put_str(char *str);

#endif
