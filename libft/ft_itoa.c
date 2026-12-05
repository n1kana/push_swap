/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 22:14:38 by thalbart          #+#    #+#             */
/*   Updated: 2026/11/18 16:38:28 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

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

char	*ft_itoa(int n)
{
	char		*tab;
	int			len;
	long int	nb;

	nb = n;
	len = len_tab(nb);
	tab = malloc(sizeof(char) * (len + 1));
	if (!tab)
		return (tab);
	if (nb < 0)
	{
		tab[0] = '-';
		nb = nb * -1;
	}
	tab[len] = '\0';
	if (nb == 0)
		tab[0] = '0';
	while (nb > 0)
	{
		len--;
		tab[len] = (nb % 10) + '0';
		nb = nb / 10;
	}
	return (tab);
}
