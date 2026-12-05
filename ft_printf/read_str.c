/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_str.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:10:11 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/03 13:23:28 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

static int	void_p(void *ptr)
{
	size_t	count;

	count = 0;
	if (!ptr)
		return (ft_putstr_c("(nil)"));
	ft_putstr_c("0x");
	count = ft_putnbr_base((unsigned long)ptr, "0123456789abcdef", 0);
	return (count + 2);
}

static int	check_lst(char c, va_list *ap)
{
	if (c == 'c')
		return (ft_putchar_c(va_arg(*ap, int)));
	else if (c == 's')
		return (ft_putstr_c(va_arg(*ap, char *)));
	else if (c == 'd')
		return (ft_putnbr_c(va_arg(*ap, int), 0));
	else if (c == 'i')
		return (ft_putnbr_c(va_arg(*ap, int), 0));
	else if (c == 'u')
		return (ft_putnbr_c(va_arg(*ap, unsigned long int), 0));
	else if (c == 'x')
		return (ft_putnbr_base(va_arg(*ap, unsigned int),
				"0123456789abcdef", 0));
	else if (c == 'X')
		return (ft_putnbr_base(va_arg(*ap, long int), "0123456789ABCDEF", 0));
	else if (c == '%')
	{
		ft_putchar_c('%');
		return (1);
	}
	else if (c == 'p')
		return (void_p(va_arg(*ap, void *)));
	return (0);
}

int	read_str(const char *str, va_list *ap)
{
	size_t	i;
	int		count;

	count = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1])
		{
			count += check_lst((str[i + 1]), &*ap);
			i++;
		}
		else if (str[i] != '%')
		{
			write(1, &str[i], 1);
			count++;
		}
		i++;
	}
	return (count);
}
