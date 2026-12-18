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

static int	get_pos(t_node *lst, t_node *node)
{
	int	i;

	i = 0;
	while (lst && node != lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}

static int	rotate_to_top(t_ctx *c, t_node *node, char stack)
{
	t_node	**x;
	int		count;
	int		fwd;

	x = &c->a;
	if (stack == 'b')
		x = &c->b;
	fwd = get_pos(*x, node) < (int)(ft_nodesize(*x) / 2);
	count = 0;
	while (node != *x)
	{
		if (fwd && stack == 'a')
			count += print_rsx(rx, "ra", x, &c->ops);
		else if (fwd)
			count += print_rsx(rx, "rb", x, &c->ops);
		else if (stack == 'a')
			count += print_rsx(rrx, "rra", x, &c->ops);
		else
			count += print_rsx(rrx, "rrb", x, &c->ops);
	}
	return (count);
}

int	ft_pushtop(t_ctx *c, t_node *node, char stack)
{
	int	count;

	count = rotate_to_top(c, node, stack);
	if (stack == 'a')
		count += print_px(pb, "pb", c);
	else
		count += print_px(pa, "pa", c);
	return (count);
}
