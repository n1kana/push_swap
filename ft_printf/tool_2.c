/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tool_2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:14:46 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/03 13:24:32 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	ft_strlen(char	*str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

static int	get_len(unsigned long int nbr, int tb)
{
	size_t	i;

	i = 0;
	if (nbr == 0)
		return (1);
	while (nbr > 0)
	{
		nbr = nbr / tb;
		i++;
	}
	return (i);
}

int	ft_putnbr_base(unsigned long int nb, char *base, int len_tab)
{
	unsigned int			i;
	unsigned int			tb;

	tb = ft_strlen(base);
	if (len_tab == 0)
		len_tab = get_len(nb, tb);
	if (nb >= tb)
	{
		i = nb % tb;
		ft_putnbr_base ((nb / tb), base, len_tab);
		ft_putchar(base[i]);
	}
	if (nb < tb)
	{
		ft_putchar (base[nb]);
		return (len_tab);
	}
	return (len_tab);
}
