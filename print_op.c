/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_op.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 06:57:39 by lemille           #+#    #+#             */
/*   Updated: 2026/12/14 11:00:13 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_rsx(int (op)(t_node **x), char *name_op, t_node **node)
{
	if (!op(node))
		return (0);
	ft_printf("%s\n", name_op);
	return (1);
}

int	print_px(int (op)(t_node **a, t_node **b),
			char *name_op, t_node **x, t_node **y)
{
	if (!op(x, y))
		return (0);
	ft_printf("%s\n", name_op);
	return (1);
}
