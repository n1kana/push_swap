/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tool_1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:17:06 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/03 13:24:16 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_putchar_c(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr_c(char *str)
{
	int	i;

	i = 0;
	if (str == NULL)
	{
		return (ft_putstr_c("(null)"));
	}
	while (str[i])
	{
		ft_putchar_c(str[i]);
		i++;
	}
	return (i);
}

static int	len_tab(long int i)
{
	int	len;

	len = 0;
	if (i > 0)
	{
		while (i >= 10)
		{
			len++;
			i = i / 10;
		}
	}
	else if (i < 0)
	{
		len++;
		i = i * -1;
		while (i >= 10)
		{
			len++;
			i = i / 10;
		}
	}
	len++;
	return (len);
}

int	ft_putnbr_c(unsigned long int n, int len)
{
	long int	nb;
	long int	i;

	if (len == 0)
		len = len_tab(n);
	nb = n;
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = nb * -1;
	}
	if (nb <= 9)
	{
		ft_putchar_c(nb + '0');
		return (len);
	}
	if (nb > 9)
	{
		i = nb % 10;
		ft_putnbr_c(nb / 10, len);
		ft_putchar_c(i + '0');
	}
	return (len);
}
