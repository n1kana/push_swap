/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:19:54 by lemille           #+#    #+#             */
/*   Updated: 2026/12/16 19:25:49 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putfirst_a(t_node **a, t_node **b, t_node *node)
{
	int	count;

	count = 0;
	while (node != (*a))
		count += print_rsx(rrx, "rra", a);
	count += print_px(pb, "pb", a, b);
	return (count);
}

int	ft_putfirst_b(t_node **a, t_node **b, t_node *node)
{
	int	count;

	count = 0;
	while (node != (*b))
		count += print_rsx(rrx, "rrb", b);
	count += print_px(pa, "pa", a, b);
	return (count);
}
