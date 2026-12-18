/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 06:57:39 by lemille           #+#    #+#             */
/*   Updated: 2026/12/18 17:58:20 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_pct(int pct)
{
	ft_putnbr_fd(pct / 100, 2);
	ft_putchar_fd('.', 2);
	if (pct % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(pct % 100, 2);
	ft_putstr_fd("%\n", 2);
}

int	print_rsx(int (op)(t_node **x), char *name_op, t_node **node, t_op *o)
{
	if (!op(node))
		return (0);
	ft_printf("%s\n", name_op);
	set_op_counter(o, name_op);
	return (1);
}

int	print_px(int (op)(t_node **a, t_node **b), char *name_op, t_ctx *c)
{
	if (!op(&c->a, &c->b))
		return (0);
	ft_printf("%s\n", name_op);
	set_op_counter(&c->ops, name_op);
	return (1);
}
