/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 15:50:01 by thalbart          #+#    #+#             */
/*   Updated: 2026/11/18 16:48:17 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long int	nb;
	long int	i;

	nb = n;
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb = nb * -1;
	}
	if (nb <= 9)
	{
		ft_putchar_fd(nb + '0', fd);
		return ;
	}
	if (nb > 9)
	{
		i = nb % 10;
		ft_putnbr_fd(nb / 10, fd);
		ft_putchar_fd(i + '0', fd);
	}
}
