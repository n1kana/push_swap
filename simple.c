/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:41:55 by lemille           #+#    #+#             */
/*   Updated: 2026/12/16 14:49:56 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_putfirst(t_node **a, t_node **b, t_node *node)
{
	int	count;

	count = 0;
	while (node != (*a))
		count += print_rsx(rrx, "rra", a);
	count += print_px(pb, "pb", a, b);
	return (count);
}

static t_node	*find_min(t_node *a)
{
	t_node	*min;

	if (!a)
		return (NULL);
	min = a;
	while (a)
	{
		if (a->nbr < min->nbr)
			min = a;
		a = a->next;
	}
	return (min);
}

int	ft_simple(t_node **a, t_node **b)
{
	int		count;

	count = 0;
	while (*a)
		count += ft_putfirst(a, b, find_min((*a)));
	while (*b)
		count += print_px(pa, "pa", a, b);
	return (count);
}
