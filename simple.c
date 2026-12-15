/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:41:55 by lemille           #+#    #+#             */
/*   Updated: 2026/12/15 14:38:07 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_simple(t_node **a, t_node **b)
{
	int		count;
	t_node	*node;
	t_node	*temp;

	count = 0;
	node = (*a);
	temp = (*a);
	while (node->next)
	{
		if (temp->nbr > node->nbr)
		{
			count += pb(&node, b);
			count += pa(a, b);
		}
		if (!node->next && temp->next)
		{
			temp = temp->next;
			node = (*a);
		}
		else
			node = node->next;
	}
	return (count);
}
