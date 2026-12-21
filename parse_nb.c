/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_nb.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:05:45 by lemille           #+#    #+#             */
/*   Updated: 2026/12/21 17:01:22 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid(char *str)
{
	size_t	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (ft_isdigit(str[i]) || str[i] == 32)
		i++;
	if (str[i] != '\0')
		return (0);
	return (1);
}

int	have_space(char	*str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == 32)
			return (1);
		i++;
	}
	return (0);
}

long int	ft_atoil(const char *nptr, int *error)
{
	long int		result;
	long int		sign;
	size_t			k;

	*error = 0;
	k = 0;
	sign = 1;
	result = 0;
	while (nptr[k] == ' ' || (nptr[k] >= 9 && nptr[k] <= 13))
		k++;
	if (nptr[k] == '+' || nptr[k] == '-')
	{
		if (nptr[k] == '-')
			sign = -1;
		k++;
	}
	while (ft_isdigit((nptr[k])))
	{
		if (result > 2147483647)
			*error = 1;
		result *= 10;
		result += nptr[k++] - '0';
	}
	return (result * sign);
}
