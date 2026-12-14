/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:02:17 by lemille           #+#    #+#             */
/*   Updated: 2026/12/14 10:24:48 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	pa(t_node **a, t_node **b)
{
	t_node	*temp;

	if (!*b)
		return (0);
	temp = (*b);
	(*b) = (*b)->next;
	ft_nodeadd_front(a, temp);
	return (1);
}

int	pb(t_node **a, t_node **b)
{
	t_node	*temp;

	if (!*a)
		return (0);
	temp = (*a);
	(*a) = (*a)->next;
	ft_nodeadd_front(b, temp);
	return (1);
}
