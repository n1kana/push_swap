/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:30:47 by lemille           #+#    #+#             */
/*   Updated: 2026/12/14 08:39:50 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sx(t_node **x)
{
	t_node	*temp;

	if (!*x || (ft_nodesize(*x)) <= 1)
		return (0);
	temp = (*x)->next;
	(*x)->next = temp->next;
	ft_nodeadd_front(x, temp);
	return (1);
}

int	ss(t_node **a, t_node **b)
{
	sx(a);
	sx(b);
	ft_printf("ss\n");
	return (1);
}
