/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:32:11 by lemille           #+#    #+#             */
/*   Updated: 2026/12/14 10:42:23 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rx(t_node **x)
{
	t_node	*temp;

	if (!*x || (ft_nodesize((*x))) <= 1)
		return (0);
	temp = (*x);
	(*x) = (*x)->next;
	temp->next = NULL;
	ft_nodeadd_back(x, temp);
	return (1);
}

int	rr(t_node **a, t_node **b)
{
	rx(a);
	rx(b);
	ft_printf("rr\n");
	return (1);
}
