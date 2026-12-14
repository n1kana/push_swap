/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:00:42 by lemille           #+#    #+#             */
/*   Updated: 2026/12/14 11:27:20 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rrx(t_node **x)
{
	t_node	*temp;
	t_node	*last;

	if (!*x || (ft_nodesize(*x)) <= 1)
		return (0);
	temp = *x;
	while (temp->next->next)
		temp = temp->next;
	last = temp->next;
	temp->next = NULL;
	ft_nodeadd_front(x, last);
	return (1);
}

int	rrr(t_node **a, t_node **b)
{
	rrx(a);
	rrx(b);
	ft_printf("rrr\n");
	return (1);
}
