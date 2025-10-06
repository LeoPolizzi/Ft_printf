/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpolizzi <lpolizzi@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:10:38 by lpolizzi          #+#    #+#             */
/*   Updated: 2024/10/17 15:58:49 by lpolizzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "libft.h"

static void	ft_print_str(char *str, int *len, t_flags flags)
{
	if (!str)
		str = "(null)";
}

void	ft_formats(va_list args, const char fmt, int *len, t_flags flags)
{
	if (fmt == 'c')
		ft_print_char(va_arg(args, int), len, flags);
	else if (fmt == '%')
		ft_print_char('%', len, flags);
	else if (fmt == 's')
		ft_print_str(va_arg(args, char *), len, flags);
	else if (fmt == 'p')
		ft_print_pointer((uintptr_t)va_arg(args, void *), len, flags);
	else if (fmt == 'd' || fmt == 'i')
		ft_print_number(va_arg(args, int), len, flags);
	else if (fmt == 'u')
		ft_print_unsigned(va_arg(args, unsigned int), len, flags);
	else if (fmt == 'x' || fmt == 'X')
		ft_print_hex(va_arg(args, unsigned int), fmt, len, flags);
	else
		*len += write(1, &fmt, 1);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	va_list	args;
	int		len;

	i = -1;
	len = 0;
	va_start(args, str);
	while (str[++i])
	{
		if (str[i] == '%')
			ft_formats(args, str[i++ + 1], &len);
		else
			len += write(1, &str[i], 1);
	}
	va_end(args);
	return (len);
}
