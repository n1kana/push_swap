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

static void	count_rot(t_op *o, char *n)
{
	if (!ft_strncmp(n, "ra", 3))
		o->ra++;
	else if (!ft_strncmp(n, "rb", 3))
		o->rb++;
	else if (!ft_strncmp(n, "rr", 3))
		o->rr++;
	else if (!ft_strncmp(n, "rra", 4))
		o->rra++;
	else if (!ft_strncmp(n, "rrb", 4))
		o->rrb++;
	else if (!ft_strncmp(n, "rrr", 4))
		o->rrr++;
}

void	set_op_counter(t_op *o, char *n)
{
	if (!ft_strncmp(n, "sa", 3))
		o->sa++;
	else if (!ft_strncmp(n, "sb", 3))
		o->sb++;
	else if (!ft_strncmp(n, "ss", 3))
		o->ss++;
	else if (!ft_strncmp(n, "pa", 3))
		o->pa++;
	else if (!ft_strncmp(n, "pb", 3))
		o->pb++;
	else
		count_rot(o, n);
}

static void	put_op(char *name, int n, int last)
{
	ft_putstr_fd(name, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(n, 2);
	if (last)
		ft_putstr_fd("\n", 2);
	else
		ft_putstr_fd(" ", 2);
}

static void	print_counts(t_op *o)
{
	ft_putstr_fd("[bench] ", 2);
	put_op("sa", o->sa, 0);
	put_op("sb", o->sb, 0);
	put_op("ss", o->ss, 0);
	put_op("pa", o->pa, 0);
	put_op("pb", o->pb, 1);
	ft_putstr_fd("[bench] ", 2);
	put_op("ra", o->ra, 0);
	put_op("rb", o->rb, 0);
	put_op("rr", o->rr, 0);
	put_op("rra", o->rra, 0);
	put_op("rrb", o->rrb, 0);
	put_op("rrr", o->rrr, 1);
}

void	ft_print_bench(double disorder, int ops, int mode, t_op *o)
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
	ft_putstr_fd("\n[bench] op: ", 2);
	ft_putnbr_fd(ops, 2);
	ft_putstr_fd("\n", 2);
	print_counts(o);
}
