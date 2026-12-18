/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:56:27 by lemille           #+#    #+#             */
/*   Updated: 2026/12/18 16:56:53 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_round(double nbr)
{
	return ((int)(nbr * 10000 + 0.5));
}

static void	print_pct(int pct)
{
	ft_putnbr_fd(pct / 100, 2);
	ft_putchar_fd('.', 2);
	if (pct % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(pct % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	ft_print_bench(double disorder, int ops, int mode)
{
	char	*name;

	name = "adaptive O(n log n)";
	if (mode == 1)
		name = "simple O(n^2)";
	else if (mode == 2)
		name = "medium O(n sqrt(n))";
	else if (mode == 3)
		name = "complex O(n log n)";
	ft_putstr_fd("[bench] disorder: ", 2);
	print_pct(ft_round(disorder));
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(name, 2);
	ft_putstr_fd("\n[bench] operations: ", 2);
	ft_putnbr_fd(ops, 2);
	ft_putchar_fd('\n', 2);
}
