/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:56:27 by lemille           #+#    #+#             */
/*   Updated: 2026/12/18 18:39:27 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_op_counter(t_op lst_ops)
{
	char	*line;


}

void	ft_print_bench(double disorder, int ops, int mode)
{
	t_op	lst_ops;
	char	*name;

	set_op_counter(lst_ops);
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
	ft_putstr_fd("\n[bench] op: ", 2);
	ft_putnbr_fd(ops, 2);
	ft_putstr_fd("\n[bench] ", 2);
	ft_printf("sa: %d sb: %d", lst_op->ra);
}
