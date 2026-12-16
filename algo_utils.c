/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:19:54 by lemille           #+#    #+#             */
/*   Updated: 2026/12/16 20:05:22 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// faux
int	get_pos(t_node *lst, t_node *node)
{
	int	i;

	i = 0;
	while (lst && node != lst)
		lst = lst->next;
	return (lst->rank);
}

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
