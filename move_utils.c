/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:19:54 by lemille           #+#    #+#             */
/*   Updated: 2026/12/17 14:51:11 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static unsigned int	get_pos(t_node *lst, t_node *node)
{
	unsigned int	i;

	i = 0;
	while (lst && node != lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}

static int	reverse_to_top(t_node **x, t_node *node, char *op)
{
	int	count;

	count = 0;
	while (node != (*x))
		count += print_rsx(rrx, op, x);
	return (count);
}

static int	rotate_to_top(t_node **x, t_node *node, char *r, char *rr)
{
	int				count;
	unsigned int	p;

	count = 0;
	p = get_pos(*x, node);
	if (p < (ft_nodesize(*x) / 2))
		while (node != (*x))
			count += print_rsx(rx, r, x);
	else
		count += reverse_to_top(x, node, rr);
	return (count);
}

int	ft_pushtop(t_node **a, t_node **b, t_node *node, char stack)
{
	int				count;

	count = 0;
	if (stack == 'a')
	{
		count += rotate_to_top(a, node, "ra", "rra");
		count += print_px(pb, "pb", a, b);
	}
	else
	{
		count += rotate_to_top(b, node, "rb", "rrb");
		count += print_px(pa, "pa", a, b);
	}
	return (count);
}
