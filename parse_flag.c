/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:16:43 by lemille           #+#    #+#             */
/*   Updated: 2026/12/14 10:51:47 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

static int	check_flags(char *str)
{
	if (!ft_strcmp(str, "--simple"))
		return (1);
	if (!ft_strcmp(str, "--medium"))
		return (1);
	if (!ft_strcmp(str, "--complex"))
		return (1);
	if (!ft_strcmp(str, "--adaptive"))
		return (1);
	if (!ft_strcmp(str, "--bench"))
		return (-1);
	return (0);
}

static int	valid_double_flag(char *arg_a, char *arg_b)
{
	int	i;

	i = 0;
	i = check_flags(arg_a) + check_flags(arg_b);
	if (i != 3)
		return (0);
	return (1);
}

int	valid_flags(char *flg_a, char *flg_b)
{
	if (flg_b == NULL)
	{
		if (check_flags(flg_a) == 0)
			return (1);
		return (2);
	}
	if (flg_a[0] == '-' && flg_a[1] == '-')
	{
		if (flg_b[0] == '-' && flg_b[1] == '-')
		{
			if (valid_double_flag(flg_a, flg_b) == 0)
				return (0);
		}
		else if (check_flags(flg_a) == 0)
			return (0);
	}
	if (flg_b[0] == '-' && flg_b[1] == '-')
		return (3);
	if (flg_a[0] == '-' && flg_a[1] == '-')
		return (2);
	return (1);
}
